#pragma once

#include <string>

#include "aspose/cells/cloud/feature/Feature.h"

namespace Aspose::Cells::Cloud::Reporting {

/// AI report analysis of a spreadsheet; the rich response (markdown) is
/// returned for inspection with GetJson / ToBytes. PUT /v4.0/cells/ai/report/analysis
HttpResponse ReportAnalysis(ClientPtr client, SrcPtr src, Opts opts = {});

/// Summarizes a spreadsheet with AI and writes the downloadable summary text
/// to `sink`. PUT /v4.0/cells/ai/summarize/spreadsheet
void Summarize(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});

/// Aggregates cells by fill/font color; the response (JSON) is returned.
/// PUT /v4.0/cells/calculate/aggergate/color (intentional misspelling, as in
/// the spec)
HttpResponse AggregateByColor(ClientPtr client, SrcPtr src, Opts opts = {});

/// Runs a math calculation on the spreadsheet; the response (JSON) is returned.
/// PUT /v4.0/cells/calculate/math
HttpResponse MathCalculate(ClientPtr client, SrcPtr src,
                           const std::string& operation, const std::string& value,
                           Opts opts = {});

// Reporting options.
Feature::FeatureOption WithWorksheet(const std::string& value);
Feature::FeatureOption WithRange(const std::string& value);
Feature::FeatureOption WithOperation(const std::string& value);
Feature::FeatureOption WithColorPosition(const std::string& value);

} // namespace Aspose::Cells::Cloud::Reporting
