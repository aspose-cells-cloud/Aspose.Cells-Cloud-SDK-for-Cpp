// Trim text with an options object, narrowing the scope step by step.
//
// Mirrors examples/TextProcessing/Example_TextProcessing.py in the Aspose.Cells
// Cloud SDK for Python.
//
// TrimContentOptions says *what* to trim and *where*: the where is a
// ScopeOptions holding the level ("Workbook", "Worksheet", "SelectionOlny") plus
// the ScopeItems that level applies to. The three calls below walk that ladder
// from the whole workbook down to two individual cells.
//
// One correction against the Python original, which the port does not carry
// over: its fourth block builds a WordCaseOptions object, sets wordCaseType to
// "ProperCase", and then sends it through PostTrimContent -- so the case change
// is never applied. This sample performs the case change with the request that
// implements it.
//
//     TextProcessing_Example_TextProcessing

#include <memory>
#include <string>
#include <vector>

#include "SampleSupport.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/ScopeItem.h"
#include "aspose/cells/cloud/model/ScopeOptions.h"
#include "aspose/cells/cloud/model/TrimContentOptions.h"
#include "aspose/cells/cloud/request/PostTrimContentRequest.h"
#include "aspose/cells/cloud/request/UpdateWordCaseRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_TextProcessing";
constexpr const char* kFixture = "BookText.xlsx";
constexpr const char* kRemoteName = "BookText.xlsx";

/// The service reads cloud files by path, so every scope points at the uploaded
/// copy rather than at the local fixture.
std::shared_ptr<DataSource> CloudSource() {
    auto source = std::make_shared<DataSource>();
    source->SetDataSourceType("CloudFileSystem");
    source->SetDataPath(Samples::RemoteFolder() + "/" + kRemoteName);
    return source;
}

std::shared_ptr<TrimContentOptions> BaseOptions() {
    auto options = std::make_shared<TrimContentOptions>();
    options->SetDataSource(CloudSource());
    options->SetTrimContent(" ");
    options->SetTrimLeading(true);
    options->SetTrimTrailing(true);
    options->SetTrimSpaceBetweenWordTo1(true);
    return options;
}

/// PostTrimContent answers with a FileInfo envelope carrying the edited workbook
/// base64-encoded: the file is *returned*, not written back to storage.
void Trim(ClientPtr client, const std::shared_ptr<TrimContentOptions>& options,
          const std::string& fileName) {
    const FileInfo info = client->Execute<FileInfo>(*PostTrimContentRequest::Create(options));
    Samples::Ok("wrote " + Samples::SaveFileInfo(info, kSample, fileName));
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();

        Samples::Section("Upload " + std::string(kRemoteName));
        Samples::Upload(client, Samples::Fixture(kFixture), kRemoteName);

        Samples::Section("1. Scope: the whole workbook");
        auto whole = BaseOptions();
        whole->SetRemoveExtraLineBreaks(true);
        Trim(client, whole, "BookText_1.xlsx");

        Samples::Section("2. Scope: one worksheet");
        auto worksheetItem = ScopeItem();
        worksheetItem.SetWorksheet("SDKs");
        auto worksheetScope = std::make_shared<ScopeOptions>();
        worksheetScope->SetScope("Worksheet");
        worksheetScope->SetScopeItems(std::vector<ScopeItem>{worksheetItem});

        auto byWorksheet = BaseOptions();
        byWorksheet->SetScopeOptions(worksheetScope);
        Trim(client, byWorksheet, "BookText_2.xlsx");

        Samples::Section("3. Scope: two individual cells");
        auto cellItem = ScopeItem();
        cellItem.SetRanges(std::vector<std::string>{"B2:B2", "B4:B4"});
        auto cellScope = std::make_shared<ScopeOptions>();
        // "SelectionOlny" is the service's own spelling, already present in the
        // Python SDK -- kept verbatim rather than "corrected", because the wire
        // value is what the service matches on.
        cellScope->SetScope("SelectionOlny");
        cellScope->SetScopeItems(std::vector<ScopeItem>{cellItem});

        auto bySelection = BaseOptions();
        bySelection->SetScopeOptions(cellScope);
        Trim(client, bySelection, "BookText_3.xlsx");

        Samples::Section("4. Change word case (ProperCase) over the whole workbook");
        auto wordCase = UpdateWordCaseRequest::Create(Samples::Fixture(kFixture), "ProperCase");
        const HttpResponse response = client->Do(*wordCase);
        Samples::Ok("wrote " + Samples::SaveResponse(response, kSample, "BookText_4.xlsx"));
    });
}
