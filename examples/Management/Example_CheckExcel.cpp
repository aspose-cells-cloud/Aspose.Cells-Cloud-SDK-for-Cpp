// Check a workbook for formula errors, from cloud storage and from local bytes.
//
// Mirrors examples/Management/Example_CheckExcel.py in the Aspose.Cells Cloud
// SDK for Python.
//
// The request takes one of two sources, and they are mutually exclusive:
//
//   * DataSource       -- a path to a file already in cloud storage;
//   * FileInfo         -- the workbook itself, base64-encoded in the request.
//
// The Python original runs the identical local-file check twice (lines 30-33
// and 36-39 are the same three statements); the duplicate is dropped here, and
// the response is inspected rather than discarded -- a check whose result nobody
// reads is not a check.
//
//     Management_Example_CheckExcel

#include <memory>
#include <optional>
#include <string>
#include <vector>

#include "SampleSupport.h"
#include "aspose/cells/cloud/model/CheckFormulaErrorOptions.h"
#include "aspose/cells/cloud/model/CheckedFormulaErrorsResponse.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"
#include "aspose/cells/cloud/request/CheckWorkbookFormulaErrorsRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_CheckExcel";
constexpr const char* kFixture = "BookFormula.xlsx";
constexpr const char* kRemoteName = "BookFormula.xlsx";

void Report(const char* what, const CheckedFormulaErrorsResponse& response) {
    // The flag and the list answer different questions, and it is worth reading
    // them together: isFormulasErrors reports whether any formula is *broken*,
    // while the list holds the formulas the checker inspected. A workbook whose
    // formulas all resolve therefore comes back false *with a non-empty list* --
    // BookFormula.xlsx yields isFormulasErrors=false and four entries. Treating
    // a non-empty list as "there were errors" would misreport it.
    const bool hasErrors = response.GetIsFormulasErrors().value_or(false);
    const std::vector<std::string>& errors = response.GetFormulasErrors();
    Samples::Ok(std::string(what) + ": isFormulasErrors=" +
                (hasErrors ? "true" : "false") + ", " +
                std::to_string(errors.size()) + " entry(ies)");
    for (std::size_t i = 0; i < errors.size() && i < 5; ++i) {
        Samples::Info("  " + errors[i]);
    }
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string folder = Samples::RemoteFolder();

        Samples::Section("Cloud workbook: " + folder + "/" + kRemoteName);
        Samples::Upload(client, Samples::Fixture(kFixture), kRemoteName);

        auto cloudSource = std::make_shared<DataSource>();
        cloudSource->SetDataSourceType("CloudFileSystem");
        cloudSource->SetDataPath(folder + "/" + kRemoteName);

        auto cloudOptions = std::make_shared<CheckFormulaErrorOptions>();
        cloudOptions->SetDataSource(cloudSource);
        Report("cloud", client->Execute<CheckedFormulaErrorsResponse>(
                            *CheckWorkbookFormulaErrorsRequest::Create(cloudOptions)));

        Samples::Section("Local workbook, sent inline as base64");
        auto fileInfo = std::make_shared<FileInfo>();
        fileInfo->SetFilename(kFixture);
        fileInfo->SetFileContent(Samples::EncodeBase64(Samples::ReadFileBytes(Samples::Fixture(kFixture))));

        auto localOptions = std::make_shared<CheckFormulaErrorOptions>();
        localOptions->SetFileInfo(fileInfo);
        Report("local", client->Execute<CheckedFormulaErrorsResponse>(
                            *CheckWorkbookFormulaErrorsRequest::Create(localOptions)));
    });
}
