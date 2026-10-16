#include "aspose/cells/cloud/feature/Reporting.h"

#include <stdexcept>

#include "aspose/cells/cloud/request/AggregateCellsByColorRequest.h"
#include "aspose/cells/cloud/request/MathCalculateRequest.h"
#include "aspose/cells/cloud/request/ReportAIAnalysisRequest.h"
#include "aspose/cells/cloud/request/SummarizeSpreadsheetRequest.h"

namespace Aspose::Cells::Cloud::Reporting {

namespace detail = Feature::detail;
using FeatureConfig = Feature::FeatureConfig;

HttpResponse ReportAnalysis(ClientPtr client, SrcPtr src, Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    auto request = ReportAIAnalysisRequest::CreateFromBytes(src->ByteData(), src->FileName());
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    return detail::ExecuteChecked(client, request, cfg);
}

void Summarize(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = SummarizeSpreadsheetRequest::CreateFromBytes(src->ByteData(),
                                                                src->FileName());
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

HttpResponse AggregateByColor(ClientPtr client, SrcPtr src, Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    auto request = AggregateCellsByColorRequest::CreateFromBytes(src->ByteData(),
                                                                 src->FileName());
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    return detail::ExecuteChecked(client, request, cfg);
}

HttpResponse MathCalculate(ClientPtr client, SrcPtr src,
                           const std::string& operation, const std::string& value,
                           Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    auto request = MathCalculateRequest::CreateFromBytes(src->ByteData(), src->FileName(),
                                                         operation, value);
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    return detail::ExecuteChecked(client, request, cfg);
}

Feature::FeatureOption WithWorksheet(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.worksheet = value; };
}

Feature::FeatureOption WithRange(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.range = value; };
}

Feature::FeatureOption WithOperation(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.operation = value; };
}

Feature::FeatureOption WithColorPosition(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.colorPosition = value; };
}

} // namespace Aspose::Cells::Cloud::Reporting
