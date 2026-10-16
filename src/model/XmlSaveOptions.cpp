#include "aspose/cells/cloud/model/XmlSaveOptions.h"
#include "aspose/cells/cloud/model/CellArea.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json XmlSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (!_sheetIndexes.empty()) j["SheetIndexes"] = _sheetIndexes;
    if (_exportArea) j["ExportArea"] = *_exportArea;
    if (_hasHeaderRow.has_value()) j["HasHeaderRow"] = _hasHeaderRow.value();
    if (!_xmlMapName.empty()) j["XmlMapName"] = _xmlMapName;
    if (_sheetNameAsElementName.has_value()) j["SheetNameAsElementName"] = _sheetNameAsElementName.value();
    if (_dataAsAttribute.has_value()) j["DataAsAttribute"] = _dataAsAttribute.value();
    return j;
}

void to_json(nlohmann::json& j, const XmlSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, XmlSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("SheetIndexes") && !j["SheetIndexes"].is_null()) v.SetSheetIndexes(j["SheetIndexes"].get<std::vector<int32_t>>());
    if (j.contains("ExportArea") && !j["ExportArea"].is_null()) v.SetExportArea(std::make_shared<CellArea>(j["ExportArea"].get<CellArea>()));
    if (j.contains("HasHeaderRow") && !j["HasHeaderRow"].is_null()) v.SetHasHeaderRow(j["HasHeaderRow"].get<bool>());
    if (j.contains("XmlMapName") && !j["XmlMapName"].is_null()) v.SetXmlMapName(j["XmlMapName"].get<std::string>());
    if (j.contains("SheetNameAsElementName") && !j["SheetNameAsElementName"].is_null()) v.SetSheetNameAsElementName(j["SheetNameAsElementName"].get<bool>());
    if (j.contains("DataAsAttribute") && !j["DataAsAttribute"].is_null()) v.SetDataAsAttribute(j["DataAsAttribute"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
