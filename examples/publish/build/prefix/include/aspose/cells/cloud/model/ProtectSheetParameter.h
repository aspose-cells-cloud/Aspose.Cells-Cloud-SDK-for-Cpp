#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud {

/// ProtectSheetParameter Class Summary: The features discussed include natural language processing, image recognition, data visualization, clustering, regression, classification, and recommendation systems.
class ProtectSheetParameter {
public:
    virtual ~ProtectSheetParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Defines a public string property for the ProtectionType.
    const std::string& GetProtectionType() const { return _protectionType; }
    void SetProtectionType(const std::string& value) { _protectionType = value; }

    const std::string& GetPassword() const { return _password; }
    void SetPassword(const std::string& value) { _password = value; }

    const std::vector<std::string>& GetAllowEditArea() const { return _allowEditArea; }
    void SetAllowEditArea(std::vector<std::string> value) { _allowEditArea = std::move(value); }

    const std::string& GetAllowDeletingColumn() const { return _allowDeletingColumn; }
    void SetAllowDeletingColumn(const std::string& value) { _allowDeletingColumn = value; }

    const std::string& GetAllowDeletingRow() const { return _allowDeletingRow; }
    void SetAllowDeletingRow(const std::string& value) { _allowDeletingRow = value; }

    const std::string& GetAllowFiltering() const { return _allowFiltering; }
    void SetAllowFiltering(const std::string& value) { _allowFiltering = value; }

    const std::string& GetAllowFormattingCell() const { return _allowFormattingCell; }
    void SetAllowFormattingCell(const std::string& value) { _allowFormattingCell = value; }

    const std::string& GetAllowFormattingColumn() const { return _allowFormattingColumn; }
    void SetAllowFormattingColumn(const std::string& value) { _allowFormattingColumn = value; }

    const std::string& GetAllowFormattingRow() const { return _allowFormattingRow; }
    void SetAllowFormattingRow(const std::string& value) { _allowFormattingRow = value; }

    const std::string& GetAllowInsertingColumn() const { return _allowInsertingColumn; }
    void SetAllowInsertingColumn(const std::string& value) { _allowInsertingColumn = value; }

    const std::string& GetAllowInsertingHyperlink() const { return _allowInsertingHyperlink; }
    void SetAllowInsertingHyperlink(const std::string& value) { _allowInsertingHyperlink = value; }

    const std::string& GetAllowInsertingRow() const { return _allowInsertingRow; }
    void SetAllowInsertingRow(const std::string& value) { _allowInsertingRow = value; }

    const std::string& GetAllowSelectingLockedCell() const { return _allowSelectingLockedCell; }
    void SetAllowSelectingLockedCell(const std::string& value) { _allowSelectingLockedCell = value; }

    const std::string& GetAllowSelectingUnlockedCell() const { return _allowSelectingUnlockedCell; }
    void SetAllowSelectingUnlockedCell(const std::string& value) { _allowSelectingUnlockedCell = value; }

    const std::string& GetAllowSorting() const { return _allowSorting; }
    void SetAllowSorting(const std::string& value) { _allowSorting = value; }

    const std::string& GetAllowUsingPivotTable() const { return _allowUsingPivotTable; }
    void SetAllowUsingPivotTable(const std::string& value) { _allowUsingPivotTable = value; }

private:
    std::string _protectionType;
    std::string _password;
    std::vector<std::string> _allowEditArea;
    std::string _allowDeletingColumn;
    std::string _allowDeletingRow;
    std::string _allowFiltering;
    std::string _allowFormattingCell;
    std::string _allowFormattingColumn;
    std::string _allowFormattingRow;
    std::string _allowInsertingColumn;
    std::string _allowInsertingHyperlink;
    std::string _allowInsertingRow;
    std::string _allowSelectingLockedCell;
    std::string _allowSelectingUnlockedCell;
    std::string _allowSorting;
    std::string _allowUsingPivotTable;
};

void to_json(nlohmann::json& j, const ProtectSheetParameter& v);
void from_json(const nlohmann::json& j, ProtectSheetParameter& v);

} // namespace Aspose::Cells::Cloud
