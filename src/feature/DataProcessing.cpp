#include "aspose/cells/cloud/feature/DataProcessing.h"

#include <cstdint>
#include <stdexcept>

#include "aspose/cells/cloud/feature/WorkbookRef.h"
#include "aspose/cells/cloud/request/ImportCSVDataIntoSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/ImportDataIntoSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/ImportJSONDataIntoSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/ImportXMLDataIntoSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/MergeRemoteSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/MergeSpreadsheetsRequest.h"
#include "aspose/cells/cloud/request/SplitRemoteSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/SplitSpreadsheetRequest.h"

namespace Aspose::Cells::Cloud::DataProcessing {

namespace detail = Feature::detail;
using FeatureConfig = Feature::FeatureConfig;

namespace {

template <typename Req>
void RunImport(ClientPtr client, SrcPtr datafile, SrcPtr templ, SinkPtr sink,
               const std::string& worksheet, const std::string& startCell, Opts opts) {
    if (!datafile) {
        throw std::invalid_argument("datafile must not be null");
    }
    if (!templ) {
        throw std::invalid_argument("templ must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = Req::CreateFromBytes(datafile->ByteData(), datafile->FileName(),
                                        templ->ByteData(), templ->FileName(),
                                        worksheet, startCell);
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

} // namespace

void ImportCSV(ClientPtr client, SrcPtr datafile, SrcPtr templ, SinkPtr sink,
               const std::string& worksheet, const std::string& startCell, Opts opts) {
    RunImport<ImportCSVDataIntoSpreadsheetRequest>(client, datafile, templ, sink,
                                                   worksheet, startCell, opts);
}

void ImportJSON(ClientPtr client, SrcPtr datafile, SrcPtr templ, SinkPtr sink,
                const std::string& worksheet, const std::string& startCell, Opts opts) {
    RunImport<ImportJSONDataIntoSpreadsheetRequest>(client, datafile, templ, sink,
                                                    worksheet, startCell, opts);
}

void ImportXML(ClientPtr client, SrcPtr datafile, SrcPtr templ, SinkPtr sink,
               const std::string& worksheet, const std::string& startCell, Opts opts) {
    RunImport<ImportXMLDataIntoSpreadsheetRequest>(client, datafile, templ, sink,
                                                   worksheet, startCell, opts);
}

void ImportData(ClientPtr client, SrcPtr datafile, SrcPtr templ, SinkPtr sink,
                const std::string& worksheet, const std::string& startCell, Opts opts) {
    RunImport<ImportDataIntoSpreadsheetRequest>(client, datafile, templ, sink,
                                                worksheet, startCell, opts);
}

void MergeSpreadsheet(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = MergeSpreadsheetsRequest::CreateFromBytes(src->ByteData(), src->FileName());
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

void MergeRemoteSpreadsheet(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
                            const std::string& mergedSpreadsheet, SinkPtr sink,
                            Opts opts) {
    if (!wf) {
        throw std::invalid_argument("wf must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = MergeRemoteSpreadsheetRequest::Create(wf->Name(), mergedSpreadsheet);
    if (wf->Folder()) {
        request->SetFolder(*wf->Folder());
    }
    if (wf->StorageName()) {
        request->SetStorageName(*wf->StorageName());
    }
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

void SplitSpreadsheet(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = SplitSpreadsheetRequest::CreateFromBytes(src->ByteData(), src->FileName());
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

HttpResponse SplitRemoteSpreadsheet(ClientPtr client,
                                    const std::shared_ptr<WorkbookRef>& wf,
                                    const std::string& outPath, Opts opts) {
    if (!wf) {
        throw std::invalid_argument("wf must not be null");
    }
    auto request = SplitRemoteSpreadsheetRequest::Create(wf->Name());
    request->SetOutPath(outPath);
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

Feature::FeatureOption WithInsert(bool value) {
    return [value](FeatureConfig& cfg) { cfg.insert = value; };
}

Feature::FeatureOption WithConvertNumericData(bool value) {
    return [value](FeatureConfig& cfg) { cfg.convertNumericData = value; };
}

Feature::FeatureOption WithSplitter(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.splitter = value; };
}

Feature::FeatureOption WithOutFormat(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.outFormat = value; };
}

Feature::FeatureOption WithMergeInOneSheet(bool value) {
    return [value](FeatureConfig& cfg) { cfg.mergeInOneSheet = value; };
}

Feature::FeatureOption WithFrom(int32_t value) {
    return [value](FeatureConfig& cfg) { cfg.from = value; };
}

Feature::FeatureOption WithTo(int32_t value) {
    return [value](FeatureConfig& cfg) { cfg.to = value; };
}

Feature::FeatureOption WithFontsLocation(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.fontsLocation = value; };
}

Feature::FeatureOption WithOutPath(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.outPath = value; };
}

Feature::FeatureOption WithOutStorageName(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.outStorageName = value; };
}

} // namespace Aspose::Cells::Cloud::DataProcessing
