#include "aspose/cells/cloud/feature/Editor.h"

#include <stdexcept>

#include "aspose/cells/cloud/request/AddWorksheetToSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/CreateSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/DeleteWorksheetFromSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/GetWorksheetsWithLocalSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/MoveWorksheetInSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/RenameWorksheetInSpreadsheetRequest.h"

namespace Aspose::Cells::Cloud::Editor {

namespace detail = Feature::detail;
using FeatureConfig = Feature::FeatureConfig;

void AddWorksheet(ClientPtr client, SrcPtr src, SinkPtr sink,
                  const std::string& sheetName, Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = AddWorksheetToSpreadsheetRequest::CreateFromBytes(src->ByteData(),
                                                                     src->FileName());
    request->SetSheetName(sheetName);
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

void DeleteWorksheet(ClientPtr client, SrcPtr src, SinkPtr sink,
                     const std::string& sheetName, Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = DeleteWorksheetFromSpreadsheetRequest::CreateFromBytes(
        src->ByteData(), src->FileName(), sheetName);
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

void RenameWorksheet(ClientPtr client, SrcPtr src, SinkPtr sink,
                     const std::string& oldName, const std::string& newName,
                     Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = RenameWorksheetInSpreadsheetRequest::CreateFromBytes(
        src->ByteData(), src->FileName(), oldName, newName);
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

void MoveWorksheet(ClientPtr client, SrcPtr src, SinkPtr sink,
                   const std::string& worksheet, int32_t position, Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = MoveWorksheetInSpreadsheetRequest::CreateFromBytes(
        src->ByteData(), src->FileName(), worksheet, position);
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

std::vector<Worksheet> ListWorksheets(ClientPtr client, SrcPtr src, Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    auto request = GetWorksheetsWithLocalSpreadsheetRequest::CreateFromBytes(
        src->ByteData(), src->FileName());
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    HttpResponse response = detail::ExecuteChecked(client, request, cfg);

    // The response model only deserializes WorksheetList as LinkElement (link
    // hrefs), which loses Name/Type. Parse the raw JSON so each element becomes
    // a full Worksheet.
    std::vector<Worksheet> result;
    nlohmann::json j = response.GetJson();
    if (j.contains("Worksheets")) {
        const nlohmann::json& worksheets = j["Worksheets"];
        if (worksheets.is_object() && worksheets.contains("WorksheetList") &&
            worksheets["WorksheetList"].is_array()) {
            for (const nlohmann::json& element : worksheets["WorksheetList"]) {
                result.push_back(element.get<Worksheet>());
            }
        }
    }
    return result;
}

void CreateSpreadsheet(ClientPtr client, SinkPtr sink, Opts opts) {
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = CreateSpreadsheetRequest::Create();
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    if (cfg.templateFile) {
        // The `template` parameter collides with the C++ keyword, so the
        // generated setter is spelled Set_template.
        request->Set_template(*cfg.templateFile);
    }
    detail::RunAndWrite(client, request, sink, cfg);
}

Feature::FeatureOption WithPosition(int32_t value) {
    return [value](FeatureConfig& cfg) { cfg.position = value; };
}

Feature::FeatureOption WithSheetType(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.sheetType = value; };
}

Feature::FeatureOption WithTemplate(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.templateFile = value; };
}

Feature::FeatureOption WithFormat(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.format = value; };
}

Feature::FeatureOption WithOutPath(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.outPath = value; };
}

Feature::FeatureOption WithOutStorageName(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.outStorageName = value; };
}

} // namespace Aspose::Cells::Cloud::Editor
