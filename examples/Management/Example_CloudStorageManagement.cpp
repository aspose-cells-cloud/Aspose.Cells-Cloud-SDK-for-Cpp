// Remote storage CRUD: folders, files, copy, move, list, delete.
//
// Mirrors examples/Management/Example_CloudStorageManagement.py in the
// Aspose.Cells Cloud SDK for Python.
//
// The Python sample guards its setup with ObjectExists so a re-run does not
// fail on "already there". This port keeps that structure and adds the missing
// half: everything it creates under the working folder is removed again, so the
// sample is repeatable without leaving litter in your storage account.
//
//     Management_Example_CloudStorageManagement

#include <cstdint>
#include <memory>
#include <stdexcept>
#include <string>
#include <vector>

#include <nlohmann/json.hpp>

#include "SampleSupport.h"
#include "aspose/cells/cloud/model/FilesList.h"
#include "aspose/cells/cloud/model/StorageFile.h"
#include "aspose/cells/cloud/request/CopyFileRequest.h"
#include "aspose/cells/cloud/request/CopyFolderRequest.h"
#include "aspose/cells/cloud/request/CreateFolderRequest.h"
#include "aspose/cells/cloud/request/DeleteFileRequest.h"
#include "aspose/cells/cloud/request/DeleteFolderRequest.h"
#include "aspose/cells/cloud/request/GetFilesListRequest.h"
#include "aspose/cells/cloud/request/MoveFolderRequest.h"
#include "aspose/cells/cloud/request/ObjectExistsRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_CloudStorageManagement";

bool Exists(ClientPtr client, const std::string& path) {
    const HttpResponse response = client->Do(*ObjectExistsRequest::Create(path));
    if (response.GetStatusCode() == 404) {
        return false;
    }
    if (!response.IsSuccess()) {
        throw std::runtime_error("object-exists on " + path + " failed with HTTP " +
                                 std::to_string(response.GetStatusCode()));
    }
    // The body is {"Exists": true|false}; a 200 alone does not answer the
    // question.
    const nlohmann::json body = response.GetJson();
    return body.value("Exists", false);
}

void Expect(const std::string& what, const HttpResponse& response) {
    if (!response.IsSuccess()) {
        throw std::runtime_error(what + " failed with HTTP " +
                                 std::to_string(response.GetStatusCode()) + ": " +
                                 response.ToString().substr(0, 200));
    }
    Samples::Ok(what);
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string folder = Samples::RemoteFolder();
        const std::string nested = folder + "/Nested";
        const std::string moved = folder + "/NestedMoved";

        Samples::Section("Create the working folder " + folder);
        if (!Exists(client, folder)) {
            Expect("created folder", client->Do(*CreateFolderRequest::Create(folder)));
        } else {
            Samples::Info(folder + " already exists");
        }

        Samples::Section("Upload a file and create a nested folder");
        const std::string remotePath =
            Samples::Upload(client, Samples::Fixture("CompanySales.xlsx"), "CompanySales.xlsx");
        Samples::Ok("uploaded " + remotePath);

        if (!Exists(client, nested)) {
            Expect("created " + nested, client->Do(*CreateFolderRequest::Create(nested)));
        }

        Samples::Section("Copy the file into the nested folder");
        Expect("copied file",
               client->Do(*CopyFileRequest::Create(remotePath, nested + "/CompanySales.xlsx")));
        Samples::Ok("uploaded " + Samples::UploadTo(client, Samples::Fixture("EmployeeSalesSummary.xlsx"),
                                                    nested, "EmployeeSalesSummary.xlsx"));

        Samples::Section("Move the nested folder, then copy it back");
        Expect("moved folder", client->Do(*MoveFolderRequest::Create(nested, moved)));
        Expect("copied folder", client->Do(*CopyFolderRequest::Create(moved, nested)));

        Samples::Section("List the nested folder");
        auto listRequest = GetFilesListRequest::Create();
        listRequest->SetPath(nested);
        const FilesList listing = client->Execute<FilesList>(*listRequest);
        const std::vector<StorageFile>& files = listing.GetValue();
        if (files.empty()) {
            throw std::runtime_error("the nested folder reported no files after two uploads");
        }
        for (const StorageFile& file : files) {
            Samples::Info(file.GetName() + "  (" +
                          std::to_string(file.GetSize().value_or(0)) + " bytes)");
        }
        Samples::Ok(std::to_string(files.size()) + " file(s) listed");

        Samples::Section("Clean up");
        auto removeNested = DeleteFolderRequest::Create(nested);
        removeNested->SetRecursive(true);
        Expect("deleted " + nested, client->Do(*removeNested));

        auto removeMoved = DeleteFolderRequest::Create(moved);
        removeMoved->SetRecursive(true);
        Expect("deleted " + moved, client->Do(*removeMoved));

        Expect("deleted " + remotePath, client->Do(*DeleteFileRequest::Create(remotePath)));
    });
}
