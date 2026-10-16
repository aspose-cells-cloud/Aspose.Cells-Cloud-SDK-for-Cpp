#pragma once

#include <string>

#include "aspose/cells/cloud/feature/Feature.h"

namespace Aspose::Cells::Cloud::DataCleansing {

/// Uploads a spreadsheet, removes the targeted content, and writes the cleaned
/// workbook bytes to `sink`.
void RemoveBlankRows(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});
// PUT /v4.0/cells/remove/blank-rows
void RemoveBlankColumns(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});
// PUT /v4.0/cells/remove/blank-columns
void RemoveBlankWorksheets(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});
// PUT /v4.0/cells/remove/blank-worksheets
void RemoveDuplicates(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});
// PUT /v4.0/cells/remove/duplicates

// DataCleansing options.
Feature::FeatureOption WithWorksheet(const std::string& value);
Feature::FeatureOption WithRange(const std::string& value);
Feature::FeatureOption WithTable(const std::string& value);
Feature::FeatureOption WithOutPath(const std::string& value);
Feature::FeatureOption WithOutStorageName(const std::string& value);

} // namespace Aspose::Cells::Cloud::DataCleansing
