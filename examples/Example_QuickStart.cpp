// The smallest complete program: convert a local workbook to PDF.
//
// Mirrors examples/Example_QuickStart.py in the Aspose.Cells Cloud SDK for
// Python. Both are the same three steps -- credentials, client, one call -- and
// differ only in that the C++ SDK separates the *source* and the *sink* (here
// two local paths) instead of returning bytes for the caller to write.
//
// Run from anywhere inside the repository:
//
//     Example_QuickStart
//
// Output: examples/out/Example_QuickStart/EmployeeSalesSummary.pdf

#include "SampleSupport.h"
#include "aspose/cells/cloud/feature/Converter.h"
#include "aspose/cells/cloud/feature/Datasource.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {
constexpr const char* kSample = "Example_QuickStart";
}

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();

        const std::string in = Samples::Fixture("EmployeeSalesSummary.xlsx");
        const std::string out = Samples::OutPath(kSample, "EmployeeSalesSummary.pdf");

        Samples::Section("Convert EmployeeSalesSummary.xlsx to PDF");
        Converter::ConvertToPDF(client, Datasource::FilePathSource(in),
                                Datasource::FilePathSink(out));
        // ConvertToPDF throws CellsCloudException on any non-2xx, and
        // FilePathSink throws if the bytes cannot be written, so reaching this
        // line means the file on disk is the converted workbook.
        Samples::Ok("wrote " + out);
    });
}
