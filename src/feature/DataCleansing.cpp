#include "aspose/cells/cloud/feature/DataCleansing.h"

#include <stdexcept>

#include "aspose/cells/cloud/request/RemoveDuplicatesRequest.h"
#include "aspose/cells/cloud/request/RemoveSpreadsheetBlankColumnsRequest.h"
#include "aspose/cells/cloud/request/RemoveSpreadsheetBlankRowsRequest.h"
#include "aspose/cells/cloud/request/RemoveSpreadsheetBlankWorksheetsRequest.h"

namespace Aspose::Cells::Cloud::DataCleansing {

namespace detail = Feature::detail;
using FeatureConfig = Feature::FeatureConfig;

namespace {

template <typename Req>
void RunLocal(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = Req::CreateFromBytes(src->ByteData(), src->FileName());
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

} // namespace

void RemoveBlankRows(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    RunLocal<RemoveSpreadsheetBlankRowsRequest>(client, src, sink, opts);
}

void RemoveBlankColumns(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    RunLocal<RemoveSpreadsheetBlankColumnsRequest>(client, src, sink, opts);
}

void RemoveBlankWorksheets(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    RunLocal<RemoveSpreadsheetBlankWorksheetsRequest>(client, src, sink, opts);
}

void RemoveDuplicates(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    RunLocal<RemoveDuplicatesRequest>(client, src, sink, opts);
}

Feature::FeatureOption WithWorksheet(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.worksheet = value; };
}

Feature::FeatureOption WithRange(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.range = value; };
}

Feature::FeatureOption WithTable(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.table = value; };
}

Feature::FeatureOption WithOutPath(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.outPath = value; };
}

Feature::FeatureOption WithOutStorageName(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.outStorageName = value; };
}

} // namespace Aspose::Cells::Cloud::DataCleansing
