#include "aspose/cells/cloud/model/SqlScriptSaveOptions.h"
#include "aspose/cells/cloud/model/CellArea.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SqlScriptSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (_checkIfTableExists.has_value()) j["CheckIfTableExists"] = _checkIfTableExists.value();
    if (!_columnTypeMap.empty()) j["ColumnTypeMap"] = _columnTypeMap;
    if (_checkAllDataForColumnType.has_value()) j["CheckAllDataForColumnType"] = _checkAllDataForColumnType.value();
    if (_addBlankLineBetweenRows.has_value()) j["AddBlankLineBetweenRows"] = _addBlankLineBetweenRows.value();
    if (!_separator.empty()) j["Separator"] = _separator;
    if (!_operatorType.empty()) j["OperatorType"] = _operatorType;
    if (_primaryKey.has_value()) j["PrimaryKey"] = _primaryKey.value();
    if (_createTable.has_value()) j["CreateTable"] = _createTable.value();
    if (!_idName.empty()) j["IdName"] = _idName;
    if (_startId.has_value()) j["StartId"] = _startId.value();
    if (!_tableName.empty()) j["TableName"] = _tableName;
    if (_exportAsString.has_value()) j["ExportAsString"] = _exportAsString.value();
    if (_exportArea) j["ExportArea"] = *_exportArea;
    if (_hasHeaderRow.has_value()) j["HasHeaderRow"] = _hasHeaderRow.value();
    return j;
}

void to_json(nlohmann::json& j, const SqlScriptSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SqlScriptSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("CheckIfTableExists") && !j["CheckIfTableExists"].is_null()) v.SetCheckIfTableExists(j["CheckIfTableExists"].get<bool>());
    if (j.contains("ColumnTypeMap") && !j["ColumnTypeMap"].is_null()) v.SetColumnTypeMap(j["ColumnTypeMap"].get<std::string>());
    if (j.contains("CheckAllDataForColumnType") && !j["CheckAllDataForColumnType"].is_null()) v.SetCheckAllDataForColumnType(j["CheckAllDataForColumnType"].get<bool>());
    if (j.contains("AddBlankLineBetweenRows") && !j["AddBlankLineBetweenRows"].is_null()) v.SetAddBlankLineBetweenRows(j["AddBlankLineBetweenRows"].get<bool>());
    if (j.contains("Separator") && !j["Separator"].is_null()) v.SetSeparator(j["Separator"].get<std::string>());
    if (j.contains("OperatorType") && !j["OperatorType"].is_null()) v.SetOperatorType(j["OperatorType"].get<std::string>());
    if (j.contains("PrimaryKey") && !j["PrimaryKey"].is_null()) v.SetPrimaryKey(j["PrimaryKey"].get<int32_t>());
    if (j.contains("CreateTable") && !j["CreateTable"].is_null()) v.SetCreateTable(j["CreateTable"].get<bool>());
    if (j.contains("IdName") && !j["IdName"].is_null()) v.SetIdName(j["IdName"].get<std::string>());
    if (j.contains("StartId") && !j["StartId"].is_null()) v.SetStartId(j["StartId"].get<int32_t>());
    if (j.contains("TableName") && !j["TableName"].is_null()) v.SetTableName(j["TableName"].get<std::string>());
    if (j.contains("ExportAsString") && !j["ExportAsString"].is_null()) v.SetExportAsString(j["ExportAsString"].get<bool>());
    if (j.contains("ExportArea") && !j["ExportArea"].is_null()) v.SetExportArea(std::make_shared<CellArea>(j["ExportArea"].get<CellArea>()));
    if (j.contains("HasHeaderRow") && !j["HasHeaderRow"].is_null()) v.SetHasHeaderRow(j["HasHeaderRow"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
