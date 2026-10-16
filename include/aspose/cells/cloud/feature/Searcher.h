#pragma once

#include <string>
#include <vector>

#include "aspose/cells/cloud/feature/Feature.h"
#include "aspose/cells/cloud/feature/WorkbookRef.h"
#include "aspose/cells/cloud/model/TextItem.h"

namespace Aspose::Cells::Cloud::Searcher {

/// Finds `text` in a local spreadsheet (`worksheet` name required) and returns
/// the matches. PUT /v4.0/cells/search/content
std::vector<TextItem> Search(ClientPtr client, SrcPtr src,
                             const std::string& worksheet, const std::string& text,
                             Opts opts = {});

/// Replaces `oldValue` with `newValue` in a local spreadsheet, writing the
/// modified file to `sink`. PUT /v4.0/cells/replace/content
void Replace(ClientPtr client, SrcPtr src, SinkPtr sink,
             const std::string& oldValue, const std::string& newValue,
             Opts opts = {});

// Cloud in-place operations. Each runs against `wf` in cloud storage and
// returns the raw response (SearchResponse JSON / modified-file info).

/// PUT /v4.0/cells/{name}/worksheets/{worksheet}/search/content
HttpResponse SearchWorksheet(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                             const std::string& worksheet, const std::string& text,
                             Opts opts = {});
/// PUT /v4.0/cells/{name}/worksheets/{worksheet}/ranges/{cellArea}/search/content
HttpResponse SearchRange(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                         const std::string& worksheet, const std::string& cellArea,
                         const std::string& text, Opts opts = {});
/// PUT /v4.0/cells/{name}/replace/content
HttpResponse ReplaceWorkbook(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                             const std::string& oldValue, const std::string& newValue,
                             Opts opts = {});
/// PUT /v4.0/cells/{name}/worksheets/{worksheet}/replace/content
HttpResponse ReplaceWorksheet(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                              const std::string& worksheet, const std::string& oldValue,
                              const std::string& newValue, Opts opts = {});
/// PUT /v4.0/cells/{name}/worksheets/{worksheet}/ranges/{cellArea}/replace/content
HttpResponse ReplaceRange(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                          const std::string& worksheet, const std::string& cellArea,
                          const std::string& oldValue, const std::string& newValue,
                          Opts opts = {});

// Searcher options.
Feature::FeatureOption WithWorksheet(const std::string& value);
Feature::FeatureOption WithCellArea(const std::string& value);
Feature::FeatureOption WithIgnoringCase(bool value = true);
Feature::FeatureOption WithFolder(const std::string& value);
Feature::FeatureOption WithStorageName(const std::string& value);

} // namespace Aspose::Cells::Cloud::Searcher
