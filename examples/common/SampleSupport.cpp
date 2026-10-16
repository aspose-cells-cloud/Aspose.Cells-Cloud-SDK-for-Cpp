#include "SampleSupport.h"

#include <cstdlib>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <memory>
#include <stdexcept>

#include <nlohmann/json.hpp>

#include "aspose/cells/cloud/request/DownloadFileRequest.h"
#include "aspose/cells/cloud/request/UploadFileRequest.h"

namespace fs = std::filesystem;

namespace Aspose::Cells::Cloud::Examples::Samples {
namespace {

constexpr const char* kDefaultBaseUrl = "https://api.aspose.cloud";

std::string Env(const char* name) {
    const char* value = std::getenv(name);
    return value != nullptr ? std::string(value) : std::string();
}

/// A directory that looks like this repository: the SDK headers and the sample
/// workbooks both live there. Requiring both keeps the search from stopping at
/// some unrelated directory that happens to have an examples/data/ in it.
///
/// The workbook marker is examples/data, deliberately not the repository
/// root's testdata/: that directory belongs to the test suite and the samples
/// no longer read it, so keying root discovery off it would mean the samples
/// locate themselves using a directory they have no relationship with.
bool LooksLikeRepoRoot(const fs::path& dir) {
    std::error_code error;
    return fs::is_directory(dir / "examples" / "data", error) &&
           fs::is_directory(dir / "include" / "aspose" / "cells" / "cloud", error);
}

fs::path FindRoot() {
    const std::string override = Env("ASPOSECELLS_SAMPLE_ROOT");
    if (!override.empty()) {
        return fs::path(override);
    }

    std::error_code error;
    fs::path dir = fs::current_path(error);
    if (error) {
        dir.clear();
    }
    for (fs::path probe = dir; !probe.empty(); probe = probe.parent_path()) {
        if (LooksLikeRepoRoot(probe)) {
            return probe;
        }
        if (probe == probe.parent_path()) {
            break;
        }
    }

    // Running the executable from somewhere far away is not worth failing over:
    // fall back to the working directory and let Fixture() report what it could
    // not find.
    return dir;
}

void WriteBytes(const std::string& path, const void* data, std::size_t size) {
    const fs::path target(path);
    if (target.has_parent_path()) {
        std::error_code error;
        fs::create_directories(target.parent_path(), error);
    }
    std::ofstream out(path, std::ios::binary | std::ios::trunc);
    if (!out) {
        throw std::runtime_error("cannot open '" + path + "' for writing");
    }
    out.write(static_cast<const char*>(data), static_cast<std::streamsize>(size));
    out.flush();
    if (!out) {
        throw std::runtime_error("failed writing " + std::to_string(size) +
                                 " byte(s) to '" + path + "'");
    }
}

} // namespace

const std::string& Root() {
    static const std::string root = FindRoot().string();
    return root;
}

std::string Fixture(const std::string& name) {
    const std::string path =
        (fs::path(Root()) / "examples" / "data" / name).string();
    std::error_code error;
    if (!fs::is_regular_file(path, error)) {
        throw SetupError("fixture not found: " + path);
    }
    return path;
}

std::string OutPath(const std::string& sample, const std::string& name) {
    const fs::path dir = fs::path(Root()) / "examples" / "out" / sample;
    std::error_code error;
    fs::create_directories(dir, error);
    if (error) {
        throw std::runtime_error("cannot create '" + dir.string() +
                                 "': " + error.message());
    }
    return (dir / name).string();
}

std::string RemoteFolder() {
    const std::string override = Env("ASPOSECELLS_SAMPLE_REMOTE_FOLDER");
    return override.empty() ? "CppSdkExamples" : override;
}

ClientPtr MakeClient() {
    const std::string clientId = Env("CellsCloudClientId");
    const std::string clientSecret = Env("CellsCloudClientSecret");
    const std::string baseUrl = Env("CellsCloudApiBaseUrl");

    if (clientId.empty() || clientSecret.empty()) {
        throw SetupError(
            "CellsCloudClientId and CellsCloudClientSecret must be set to run "
            "this sample against the live API");
    }

    // The credentials themselves are never printed -- not here, and not by the
    // transport's trace, which redacts the Authorization header and withholds
    // bodies (the OAuth client_secret travels in one).
    Configuration configuration;
    configuration.SetClientId(clientId)
        .SetClientSecret(clientSecret)
        .SetBaseUrl(baseUrl.empty() ? kDefaultBaseUrl : baseUrl)
        .SetTimeoutSeconds(120);

    return std::make_shared<AsposeCellsCloudClient>(
        configuration, std::make_shared<CurlHttpClient>());
}

std::string UploadTo(ClientPtr client, const std::string& localPath,
                     const std::string& remoteFolder, const std::string& remoteName) {
    std::error_code error;
    if (!fs::is_regular_file(localPath, error)) {
        throw std::runtime_error("cannot upload: no such file: " + localPath);
    }
    const std::string remotePath =
        remoteFolder.empty() ? remoteName : remoteFolder + "/" + remoteName;

    // Create() hands the *path* to the multipart writer, which reads it at send
    // time; CreateFromBytes would work too but would buffer the whole file here.
    auto request = UploadFileRequest::Create(localPath, remotePath);
    const HttpResponse response = client->Do(*request);
    if (!response.IsSuccess()) {
        throw std::runtime_error("upload of " + localPath + " to " + remotePath +
                                 " failed with HTTP " +
                                 std::to_string(response.GetStatusCode()) + ": " +
                                 response.ToString().substr(0, 200));
    }
    return remotePath;
}

std::string Upload(ClientPtr client, const std::string& localPath,
                   const std::string& remoteName) {
    return UploadTo(client, localPath, RemoteFolder(), remoteName);
}

std::vector<uint8_t> Download(ClientPtr client, const std::string& remotePath) {
    auto request = DownloadFileRequest::Create(remotePath);
    const HttpResponse response = client->Do(*request);
    if (!response.IsSuccess()) {
        throw std::runtime_error("download of " + remotePath + " failed with HTTP " +
                                 std::to_string(response.GetStatusCode()) + ": " +
                                 response.ToString().substr(0, 200));
    }
    return response.ToBytes();
}

std::string DownloadTo(ClientPtr client, const std::string& remotePath,
                       const std::string& sample, const std::string& name) {
    const std::vector<uint8_t> bytes = Download(client, remotePath);
    if (bytes.empty()) {
        throw std::runtime_error("download of " + remotePath + " returned an empty body");
    }
    const std::string path = OutPath(sample, name);
    WriteBytes(path, bytes.data(), bytes.size());
    return path;
}

std::string SaveResponse(const HttpResponse& response, const std::string& sample,
                         const std::string& name) {
    if (!response.IsSuccess()) {
        throw std::runtime_error("request failed with HTTP " +
                                 std::to_string(response.GetStatusCode()) + ": " +
                                 response.ToString().substr(0, 200));
    }
    const std::vector<uint8_t>& bytes = response.ToBytes();
    if (bytes.empty()) {
        throw std::runtime_error(
            "the response carried an empty body; no output file was written");
    }
    const std::string path = OutPath(sample, name);
    WriteBytes(path, bytes.data(), bytes.size());
    return path;
}

std::string SaveFileInfo(const FileInfo& info, const std::string& sample,
                         const std::string& name) {
    const std::string& content = info.GetFileContent();
    if (content.empty()) {
        // An empty FileContent here is the signature of a response that did not
        // deserialize -- the models read PascalCase keys and a mismatch yields an
        // empty object rather than an error.
        throw std::runtime_error(
            "the service returned no FileContent; the response did not "
            "deserialize into FileInfo");
    }
    const std::vector<uint8_t> bytes = DecodeBase64(content);
    const std::string path = OutPath(sample, name);
    WriteBytes(path, bytes.data(), bytes.size());
    return path;
}

std::vector<uint8_t> ReadFileBytes(const std::string& path) {
    std::ifstream in(path, std::ios::binary);
    if (!in) {
        throw std::runtime_error("cannot read '" + path + "'");
    }
    return std::vector<uint8_t>(std::istreambuf_iterator<char>(in),
                                std::istreambuf_iterator<char>());
}

std::vector<uint8_t> DecodeBase64(const std::string& text) {
    auto value = [](char c) -> int {
        if (c >= 'A' && c <= 'Z') return c - 'A';
        if (c >= 'a' && c <= 'z') return c - 'a' + 26;
        if (c >= '0' && c <= '9') return c - '0' + 52;
        if (c == '+') return 62;
        if (c == '/') return 63;
        return -1;
    };

    std::vector<uint8_t> out;
    out.reserve(text.size() * 3 / 4 + 3);
    int buffer = 0;
    int bits = 0;
    for (const char c : text) {
        if (c == '\n' || c == '\r' || c == ' ' || c == '\t') {
            continue;
        }
        if (c == '=') {
            break;
        }
        const int digit = value(c);
        if (digit < 0) {
            throw std::runtime_error(std::string("invalid base64 character '") + c +
                                     "' in a FileContent field");
        }
        buffer = (buffer << 6) | digit;
        bits += 6;
        if (bits >= 8) {
            bits -= 8;
            out.push_back(static_cast<uint8_t>((buffer >> bits) & 0xFF));
        }
    }
    return out;
}

std::string EncodeBase64(const std::vector<uint8_t>& bytes) {
    static const char* alphabet =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";

    std::string out;
    out.reserve((bytes.size() + 2) / 3 * 4);
    std::size_t i = 0;
    for (; i + 2 < bytes.size(); i += 3) {
        const uint32_t chunk = (static_cast<uint32_t>(bytes[i]) << 16) |
                               (static_cast<uint32_t>(bytes[i + 1]) << 8) |
                               static_cast<uint32_t>(bytes[i + 2]);
        out += alphabet[(chunk >> 18) & 0x3F];
        out += alphabet[(chunk >> 12) & 0x3F];
        out += alphabet[(chunk >> 6) & 0x3F];
        out += alphabet[chunk & 0x3F];
    }
    if (i < bytes.size()) {
        uint32_t chunk = static_cast<uint32_t>(bytes[i]) << 16;
        const bool two = (i + 1 < bytes.size());
        if (two) {
            chunk |= static_cast<uint32_t>(bytes[i + 1]) << 8;
        }
        out += alphabet[(chunk >> 18) & 0x3F];
        out += alphabet[(chunk >> 12) & 0x3F];
        out += two ? alphabet[(chunk >> 6) & 0x3F] : '=';
        out += '=';
    }
    return out;
}

void Section(const std::string& title) {
    std::cout << "== " << title << "\n";
}

void Info(const std::string& detail) {
    std::cout << "   " << detail << "\n";
}

void Ok(const std::string& detail) {
    std::cout << "   ok: " << detail << "\n";
}

int RunSample(const std::string& name, const std::function<void()>& body) {
    std::cout << "--- " << name << "\n";
    try {
        body();
    } catch (const SetupError& error) {
        std::cerr << "FAIL  " << name << " (could not start): " << error.what() << "\n";
        return 2;
    } catch (const CellsCloudException& error) {
        std::cerr << "FAIL  " << name << ": CellsCloudException(" << error.GetCode()
                  << "): " << error.what() << "\n";
        return 1;
    } catch (const std::exception& error) {
        std::cerr << "FAIL  " << name << ": " << error.what() << "\n";
        return 1;
    }
    std::cout << "PASS  " << name << "\n\n";
    return 0;
}

} // namespace Aspose::Cells::Cloud::Examples::Samples
