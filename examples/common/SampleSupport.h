#pragma once

// Shared plumbing for the examples under examples/<Category>/.
//
// Every sample is a standalone executable with the same shape:
//
//     int main() {
//         return Samples::RunSample("Example_ConvertExcel", [] {
//             auto client = Samples::MakeClient();
//             Samples::Section("...");
//             ...
//         });
//     }
//
// RunSample supplies the uniform part -- credential setup, error reporting,
// the exit code -- so each sample file is only its API calls.
//
// Credentials come from the same environment variables the integration tests
// use (integrationtests/test_support.h):
//
//     CellsCloudClientId       (required)
//     CellsCloudClientSecret   (required)
//     CellsCloudApiBaseUrl     (optional; defaults to https://api.aspose.cloud)
//
// Local fixtures are read from <repo>/examples/data/ and results are written
// under <repo>/examples/out/<sample>/. The repo root is found by walking up
// from the working directory until a directory holding both examples/data/ and
// include/aspose/cells/cloud/ turns up; if none does, the working directory
// itself is used. Set ASPOSECELLS_SAMPLE_ROOT to override the search -- it must
// name a tree that contains examples/data/.

#include <cstdint>
#include <functional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/AsposeCellsCloudClient.h"
#include "aspose/cells/cloud/Configuration.h"
#include "aspose/cells/cloud/CellsCloudException.h"
#include "aspose/cells/cloud/CurlHttpClient.h"
#include "aspose/cells/cloud/HttpResponse.h"
#include "aspose/cells/cloud/feature/Feature.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud::Examples::Samples {

/// Thrown before any request is made -- missing credentials, a missing fixture.
/// RunSample maps it onto exit code 2, distinct from a request that ran and
/// failed (1), because "the sample could not start" and "the API said no" want
/// different fixes.
class SetupError : public std::runtime_error {
public:
    explicit SetupError(const std::string& what) : std::runtime_error(what) {}
};

/// Absolute path of the repository root (the directory holding examples/data/).
const std::string& Root();

/// <Root>/examples/data/<name>. Throws std::runtime_error when the file is
/// absent, naming the path it looked for -- a silent empty read would turn a
/// missing fixture into a puzzling API error instead.
std::string Fixture(const std::string& name);

/// <Root>/examples/out/<sample>/<name>. The directory chain is created.
std::string OutPath(const std::string& sample, const std::string& name);

/// The remote folder the samples upload into, so a run of the whole suite
/// works against one directory tree: "CppSdkExamples" (override with
/// ASPOSECELLS_SAMPLE_REMOTE_FOLDER).
std::string RemoteFolder();

/// A client built from the environment credentials, with the curl transport
/// (the only transport the SDK ships) and a 120-second budget -- the default
/// 60 seconds is tight for the larger conversions.
///
/// Throws std::runtime_error when the credentials are not set, before any
/// request is made.
ClientPtr MakeClient();

/// Uploads `localPath` to <RemoteFolder()>/<remoteName>. For the cloud-side
/// operations, which address a file already in storage.
/// Returns the remote path.
std::string Upload(ClientPtr client, const std::string& localPath,
                   const std::string& remoteName);

/// Uploads `localPath` into the given remote folder. Returns the remote path.
std::string UploadTo(ClientPtr client, const std::string& localPath,
                     const std::string& remoteFolder, const std::string& remoteName);

/// Downloads `remotePath` and returns its bytes.
std::vector<uint8_t> Download(ClientPtr client, const std::string& remotePath);

/// Downloads `remotePath` into <Root>/examples/out/<sample>/<name>; returns
/// the local path.
std::string DownloadTo(ClientPtr client, const std::string& remotePath,
                       const std::string& sample, const std::string& name);

/// Writes a binary response body to <Root>/examples/out/<sample>/<name>.
/// Returns the local path. Fails loudly on an empty body, which for these
/// endpoints means the request produced nothing rather than "a zero-byte file".
std::string SaveResponse(const HttpResponse& response, const std::string& sample,
                         const std::string& name);

/// Decodes the base64 FileContent of a FileInfo response into
/// <Root>/examples/out/<sample>/<name>. Returns the local path.
///
/// Several endpoints (the post_convert_workbook_to_* family, trim content)
/// return the produced file base64-encoded inside a JSON FileInfo rather than
/// as a raw body.
std::string SaveFileInfo(const FileInfo& info, const std::string& sample,
                         const std::string& name);

/// Reads a local file as bytes; throws std::runtime_error when unreadable.
std::vector<uint8_t> ReadFileBytes(const std::string& path);

/// Standard base64 (RFC 4648, with padding). Throws std::runtime_error on
/// malformed input.
std::vector<uint8_t> DecodeBase64(const std::string& text);

/// Standard base64 (RFC 4648, with padding).
std::string EncodeBase64(const std::vector<uint8_t>& bytes);

// --- console ---------------------------------------------------------------

/// "== title"
void Section(const std::string& title);
/// "   title"
void Info(const std::string& detail);
/// "   ok: detail"
void Ok(const std::string& detail);

/// Runs `body`, printing PASS/FAIL and mapping exceptions onto the exit code:
/// 0 = the sample completed, 1 = a request failed, 2 = SetupError (the sample
/// could not start: missing credentials or a missing fixture).
int RunSample(const std::string& name, const std::function<void()>& body);

} // namespace Aspose::Cells::Cloud::Examples::Samples
