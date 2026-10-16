// Upload and download, in each of the shapes the SDK offers.
//
// Mirrors examples/Management/Example_IO.py in the Aspose.Cells Cloud SDK for
// Python, including its two upload forms:
//
//   * Create(localPath, remotePath) -- the multipart writer reads the file from
//     disk at send time, so nothing is buffered here;
//   * CreateFromBytes(bytes, fileName, remotePath) -- for content that exists
//     only in memory, with the name supplied separately.
//
// The Python sample first copies the fixture to a UUID-named temporary file to
// show that the remote name has nothing to do with the local one. This port
// copies it under a differently-named scratch file to make the same point --
// and checks the round trip at the end, which the Python sample does not.
//
//     Management_Example_IO

#include <cstdio>
#include <filesystem>
#include <string>
#include <vector>

#include "SampleSupport.h"
#include "aspose/cells/cloud/request/DownloadFileRequest.h"
#include "aspose/cells/cloud/request/UploadFileRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace fs = std::filesystem;

namespace {

constexpr const char* kSample = "Example_IO";
constexpr const char* kFixture = "BookFormula.xlsx";
constexpr const char* kRemoteName = "BookFormula.xlsx";

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string folder = Samples::RemoteFolder();
        const std::string remotePath = folder + "/" + kRemoteName;

        Samples::Section("Upload from a path, under a name of our choosing");
        // A scratch copy whose local name deliberately has nothing in common
        // with the remote path it is about to be stored at.
        const std::string scratch = Samples::OutPath(kSample, "local-scratch-source.xlsx");
        fs::copy_file(Samples::Fixture(kFixture), scratch, fs::copy_options::overwrite_existing);

        const HttpResponse byPath = client->Do(*UploadFileRequest::Create(scratch, remotePath));
        if (!byPath.IsSuccess()) {
            throw std::runtime_error("upload failed with HTTP " +
                                     std::to_string(byPath.GetStatusCode()));
        }
        Samples::Ok("uploaded " + scratch + " -> " + remotePath);

        Samples::Section("Upload from memory");
        const std::vector<uint8_t> bytes = Samples::ReadFileBytes(Samples::Fixture(kFixture));
        auto byBytes = UploadFileRequest::CreateFromBytes(bytes, kRemoteName,
                                                          folder + "/BookFormula-bytes.xlsx");
        if (!client->Do(*byBytes).IsSuccess()) {
            throw std::runtime_error("in-memory upload failed");
        }
        Samples::Ok("uploaded " + std::to_string(bytes.size()) + " byte(s) from memory");

        Samples::Section("Download it back");
        const std::string local = Samples::DownloadTo(client, remotePath, kSample,
                                                      "DownloadFile_BookFormula.xlsx");
        const std::vector<uint8_t> downloaded = Samples::ReadFileBytes(local);
        Samples::Ok("wrote " + local + " (" + std::to_string(downloaded.size()) + " bytes)");

        // Round trip check: the service stores the file it was given, so the
        // downloaded bytes should match the uploaded ones exactly.
        if (downloaded != bytes) {
            throw std::runtime_error(
                "the downloaded workbook differs from the uploaded one (" +
                std::to_string(downloaded.size()) + " vs " +
                std::to_string(bytes.size()) + " bytes)");
        }
        Samples::Ok("round trip is byte-identical");

        std::remove(scratch.c_str());
    });
}
