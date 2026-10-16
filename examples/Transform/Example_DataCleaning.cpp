// Clean a workbook: drop blank columns, rows and worksheets, then duplicates.
//
// Mirrors examples/Transform/Example_DataCleaning.py in the Aspose.Cells Cloud
// SDK for Python.
//
// The Python sample chains four local-file calls through one temporary file;
// this port does the same thing through the feature layer, where each method is
// a single call taking a source and a sink. Reading the chain out loud:
//
//     BookText.xlsx -> remove blank columns -> remove blank rows
//                   -> remove blank worksheets -> remove duplicates -> result
//
//     Transform_Example_DataCleaning

#include <functional>
#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/feature/DataCleansing.h"
#include "aspose/cells/cloud/feature/Datasource.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_DataCleaning";

/// Runs one cleaning step from `current` into `next`, where `next` is a fresh
/// file so a failed step cannot leave a half-written workbook as the next
/// step's input.
std::string Step(const std::string& current, const std::string& next,
                 const std::function<void(SrcPtr, SinkPtr)>& run, const char* what) {
    run(Datasource::FilePathSource(current), Datasource::FilePathSink(next));
    Samples::Ok(std::string(what) + " -> " + next);
    return next;
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();

        const std::string start = Samples::Fixture("BookText.xlsx");
        const std::string a = Samples::OutPath(kSample, "step1-no-blank-columns.xlsx");
        const std::string b = Samples::OutPath(kSample, "step2-no-blank-rows.xlsx");
        const std::string c = Samples::OutPath(kSample, "step3-no-blank-sheets.xlsx");
        const std::string result = Samples::OutPath(kSample, "BookText_cleaned.xlsx");

        Samples::Section("Clean " + start);

        Step(start, a, [&](SrcPtr src, SinkPtr sink) {
                 DataCleansing::RemoveBlankColumns(client, src, sink);
             }, "removed blank columns");

        Step(a, b, [&](SrcPtr src, SinkPtr sink) {
                 DataCleansing::RemoveBlankRows(client, src, sink);
             }, "removed blank rows");

        Step(b, c, [&](SrcPtr src, SinkPtr sink) {
                 DataCleansing::RemoveBlankWorksheets(client, src, sink);
             }, "removed blank worksheets");

        Step(c, result, [&](SrcPtr src, SinkPtr sink) {
                 DataCleansing::RemoveDuplicates(client, src, sink);
             }, "removed duplicates");

        Samples::Ok("cleaned workbook: " + result);
    });
}
