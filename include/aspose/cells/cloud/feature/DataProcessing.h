#pragma once

#include <string>

#include "aspose/cells/cloud/feature/Feature.h"
#include "aspose/cells/cloud/feature/WorkbookRef.h"

namespace Aspose::Cells::Cloud::DataProcessing {

/// Imports a local data file (`datafile`) into a local template spreadsheet
/// (`templ`), writing the result bytes to `sink`.
/// PUT /v4.0/cells/import/data/csv (also json / xml / plain via the siblings).
void ImportCSV(ClientPtr client, SrcPtr datafile, SrcPtr templ, SinkPtr sink,
               const std::string& worksheet, const std::string& startCell,
               Opts opts = {});
void ImportJSON(ClientPtr client, SrcPtr datafile, SrcPtr templ, SinkPtr sink,
                const std::string& worksheet, const std::string& startCell,
                Opts opts = {});
void ImportXML(ClientPtr client, SrcPtr datafile, SrcPtr templ, SinkPtr sink,
               const std::string& worksheet, const std::string& startCell,
               Opts opts = {});
void ImportData(ClientPtr client, SrcPtr datafile, SrcPtr templ, SinkPtr sink,
                const std::string& worksheet, const std::string& startCell,
                Opts opts = {});

/// Merges a local spreadsheet into the specified format file, writing the
/// result bytes to `sink`. PUT /v4.0/cells/merge/spreadsheet
void MergeSpreadsheet(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});

/// Merges another cloud spreadsheet into `wf`, writing the result bytes to
/// `sink`. PUT /v4.0/cells/{name}/merge/spreadsheet
void MergeRemoteSpreadsheet(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                            const std::string& mergedSpreadsheet, SinkPtr sink,
                            Opts opts = {});

/// Splits a local spreadsheet into the specified format, writing the result
/// bytes to `sink`. PUT /v4.0/cells/split/spreadsheet
void SplitSpreadsheet(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});

/// Splits a cloud spreadsheet; the produced files are written to the cloud
/// `outPath` and the response lists them. PUT /v4.0/cells/{name}/split/spreadsheet
HttpResponse SplitRemoteSpreadsheet(ClientPtr client,
                                    const std::shared_ptr<WorkbookRef>& wf,
                                    const std::string& outPath, Opts opts = {});

// DataProcessing options.
Feature::FeatureOption WithInsert(bool value = true);
Feature::FeatureOption WithConvertNumericData(bool value = true);
Feature::FeatureOption WithSplitter(const std::string& value);
Feature::FeatureOption WithOutFormat(const std::string& value);
Feature::FeatureOption WithMergeInOneSheet(bool value = true);
Feature::FeatureOption WithFrom(int32_t value);
Feature::FeatureOption WithTo(int32_t value);
Feature::FeatureOption WithFontsLocation(const std::string& value);
Feature::FeatureOption WithOutPath(const std::string& value);
Feature::FeatureOption WithOutStorageName(const std::string& value);

} // namespace Aspose::Cells::Cloud::DataProcessing
