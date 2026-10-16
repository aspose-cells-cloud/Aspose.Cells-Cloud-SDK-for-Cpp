#include "aspose/cells/cloud/feature/Searcher.h"

#include <stdexcept>

#include "aspose/cells/cloud/feature/WorkbookRef.h"
#include "aspose/cells/cloud/model/SearchResponse.h"
#include "aspose/cells/cloud/request/ReplaceContentInRemoteRangeRequest.h"
#include "aspose/cells/cloud/request/ReplaceContentInRemoteSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/ReplaceContentInRemoteWorksheetRequest.h"
#include "aspose/cells/cloud/request/ReplaceSpreadsheetContentRequest.h"
#include "aspose/cells/cloud/request/SearchContentInRemoteRangeRequest.h"
#include "aspose/cells/cloud/request/SearchContentInRemoteWorksheetRequest.h"
#include "aspose/cells/cloud/request/SearchSpreadsheetContentRequest.h"

namespace Aspose::Cells::Cloud::Searcher {

namespace detail = Feature::detail;
using FeatureConfig = Feature::FeatureConfig;

namespace {

/// Applies the WorkbookRef folder/storageName and the folded options to a
/// cloud request, then executes it and returns the checked response.
template <typename Req>
HttpResponse ExecuteCloud(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                          const std::shared_ptr<Req>& request, Opts opts) {
    if (!wf) {
        throw std::invalid_argument("wf must not be null");
    }
    if (wf->Folder()) {
        request->SetFolder(*wf->Folder());
    }
    if (wf->StorageName()) {
        request->SetStorageName(*wf->StorageName());
    }
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    return detail::ExecuteChecked(client, request, cfg);
}

} // namespace

std::vector<TextItem> Search(ClientPtr client, SrcPtr src,
                             const std::string& worksheet, const std::string& text,
                             Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    auto request = SearchSpreadsheetContentRequest::CreateFromBytes(
        src->ByteData(), src->FileName(), text);
    request->SetWorksheet(worksheet);
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    HttpResponse response = detail::ExecuteChecked(client, request, cfg);
    return response.GetJson<SearchResponse>().GetTextItems();
}

void Replace(ClientPtr client, SrcPtr src, SinkPtr sink,
             const std::string& oldValue, const std::string& newValue, Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = ReplaceSpreadsheetContentRequest::CreateFromBytes(
        src->ByteData(), src->FileName(), oldValue, newValue);
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

HttpResponse SearchWorksheet(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                             const std::string& worksheet, const std::string& text,
                             Opts opts) {
    if (!wf) {
        throw std::invalid_argument("wf must not be null");
    }
    auto request = SearchContentInRemoteWorksheetRequest::Create(
        wf->Name(), worksheet, text);
    return ExecuteCloud(client, wf, request, opts);
}

HttpResponse SearchRange(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                         const std::string& worksheet, const std::string& cellArea,
                         const std::string& text, Opts opts) {
    if (!wf) {
        throw std::invalid_argument("wf must not be null");
    }
    auto request =
        SearchContentInRemoteRangeRequest::Create(wf->Name(), worksheet, cellArea, text);
    return ExecuteCloud(client, wf, request, opts);
}

HttpResponse ReplaceWorkbook(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                             const std::string& oldValue, const std::string& newValue,
                             Opts opts) {
    if (!wf) {
        throw std::invalid_argument("wf must not be null");
    }
    auto request = ReplaceContentInRemoteSpreadsheetRequest::Create(wf->Name(), oldValue,
                                                                    newValue);
    return ExecuteCloud(client, wf, request, opts);
}

HttpResponse ReplaceWorksheet(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                              const std::string& worksheet, const std::string& oldValue,
                              const std::string& newValue, Opts opts) {
    if (!wf) {
        throw std::invalid_argument("wf must not be null");
    }
    auto request = ReplaceContentInRemoteWorksheetRequest::Create(
        wf->Name(), worksheet, oldValue, newValue);
    return ExecuteCloud(client, wf, request, opts);
}

HttpResponse ReplaceRange(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                          const std::string& worksheet, const std::string& cellArea,
                          const std::string& oldValue, const std::string& newValue,
                          Opts opts) {
    if (!wf) {
        throw std::invalid_argument("wf must not be null");
    }
    auto request = ReplaceContentInRemoteRangeRequest::Create(
        wf->Name(), oldValue, newValue, worksheet, cellArea);
    return ExecuteCloud(client, wf, request, opts);
}

Feature::FeatureOption WithWorksheet(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.worksheet = value; };
}

Feature::FeatureOption WithCellArea(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.cellArea = value; };
}

Feature::FeatureOption WithIgnoringCase(bool value) {
    return [value](FeatureConfig& cfg) { cfg.ignoringCase = value; };
}

Feature::FeatureOption WithFolder(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.folder = value; };
}

Feature::FeatureOption WithStorageName(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.storageName = value; };
}

} // namespace Aspose::Cells::Cloud::Searcher
