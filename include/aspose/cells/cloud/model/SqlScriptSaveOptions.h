#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

class CellArea;

/// SqlScriptSaveOptions Represents the options of saving .sql file.
class SqlScriptSaveOptions : public SaveOptions {
public:
    virtual ~SqlScriptSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetCheckIfTableExists() const { return _checkIfTableExists; }
    void SetCheckIfTableExists(std::optional<bool> value) { _checkIfTableExists = std::move(value); }
    void SetCheckIfTableExists(bool value) { _checkIfTableExists = value; }

    const std::string& GetColumnTypeMap() const { return _columnTypeMap; }
    void SetColumnTypeMap(const std::string& value) { _columnTypeMap = value; }

    const std::optional<bool>& GetCheckAllDataForColumnType() const { return _checkAllDataForColumnType; }
    void SetCheckAllDataForColumnType(std::optional<bool> value) { _checkAllDataForColumnType = std::move(value); }
    void SetCheckAllDataForColumnType(bool value) { _checkAllDataForColumnType = value; }

    const std::optional<bool>& GetAddBlankLineBetweenRows() const { return _addBlankLineBetweenRows; }
    void SetAddBlankLineBetweenRows(std::optional<bool> value) { _addBlankLineBetweenRows = std::move(value); }
    void SetAddBlankLineBetweenRows(bool value) { _addBlankLineBetweenRows = value; }

    const std::string& GetSeparator() const { return _separator; }
    void SetSeparator(const std::string& value) { _separator = value; }

    const std::string& GetOperatorType() const { return _operatorType; }
    void SetOperatorType(const std::string& value) { _operatorType = value; }

    const std::optional<int32_t>& GetPrimaryKey() const { return _primaryKey; }
    void SetPrimaryKey(std::optional<int32_t> value) { _primaryKey = std::move(value); }
    void SetPrimaryKey(int32_t value) { _primaryKey = value; }

    const std::optional<bool>& GetCreateTable() const { return _createTable; }
    void SetCreateTable(std::optional<bool> value) { _createTable = std::move(value); }
    void SetCreateTable(bool value) { _createTable = value; }

    const std::string& GetIdName() const { return _idName; }
    void SetIdName(const std::string& value) { _idName = value; }

    const std::optional<int32_t>& GetStartId() const { return _startId; }
    void SetStartId(std::optional<int32_t> value) { _startId = std::move(value); }
    void SetStartId(int32_t value) { _startId = value; }

    const std::string& GetTableName() const { return _tableName; }
    void SetTableName(const std::string& value) { _tableName = value; }

    const std::optional<bool>& GetExportAsString() const { return _exportAsString; }
    void SetExportAsString(std::optional<bool> value) { _exportAsString = std::move(value); }
    void SetExportAsString(bool value) { _exportAsString = value; }

    std::shared_ptr<CellArea> GetExportArea() const { return _exportArea; }
    void SetExportArea(std::shared_ptr<CellArea> value) { _exportArea = std::move(value); }

    const std::optional<bool>& GetHasHeaderRow() const { return _hasHeaderRow; }
    void SetHasHeaderRow(std::optional<bool> value) { _hasHeaderRow = std::move(value); }
    void SetHasHeaderRow(bool value) { _hasHeaderRow = value; }

private:
    std::optional<bool> _checkIfTableExists;
    std::string _columnTypeMap;
    std::optional<bool> _checkAllDataForColumnType;
    std::optional<bool> _addBlankLineBetweenRows;
    std::string _separator;
    std::string _operatorType;
    std::optional<int32_t> _primaryKey;
    std::optional<bool> _createTable;
    std::string _idName;
    std::optional<int32_t> _startId;
    std::string _tableName;
    std::optional<bool> _exportAsString;
    std::shared_ptr<CellArea> _exportArea;
    std::optional<bool> _hasHeaderRow;
};

void to_json(nlohmann::json& j, const SqlScriptSaveOptions& v);
void from_json(const nlohmann::json& j, SqlScriptSaveOptions& v);

} // namespace Aspose::Cells::Cloud
