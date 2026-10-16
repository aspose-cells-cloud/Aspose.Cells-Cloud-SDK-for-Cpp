#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// Protection Represents the various types of protection options available for a worksheet.
class Protection {
public:
    virtual ~Protection() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents if the deletion of columns is allowed on a protected worksheet.
    const std::optional<bool>& GetAllowDeletingColumn() const { return _allowDeletingColumn; }
    void SetAllowDeletingColumn(std::optional<bool> value) { _allowDeletingColumn = std::move(value); }
    void SetAllowDeletingColumn(bool value) { _allowDeletingColumn = value; }

    /// Represents if the deletion of rows is allowed on a protected worksheet.
    const std::optional<bool>& GetAllowDeletingRow() const { return _allowDeletingRow; }
    void SetAllowDeletingRow(std::optional<bool> value) { _allowDeletingRow = std::move(value); }
    void SetAllowDeletingRow(bool value) { _allowDeletingRow = value; }

    /// Represents if the user is allowed to make use of an AutoFilter that was created before the sheet was protected.
    const std::optional<bool>& GetAllowFiltering() const { return _allowFiltering; }
    void SetAllowFiltering(std::optional<bool> value) { _allowFiltering = std::move(value); }
    void SetAllowFiltering(bool value) { _allowFiltering = value; }

    /// Represents if the formatting of cells is allowed on a protected worksheet.
    const std::optional<bool>& GetAllowFormattingCell() const { return _allowFormattingCell; }
    void SetAllowFormattingCell(std::optional<bool> value) { _allowFormattingCell = std::move(value); }
    void SetAllowFormattingCell(bool value) { _allowFormattingCell = value; }

    /// Represents if the formatting of columns is allowed on a protected worksheet
    const std::optional<bool>& GetAllowFormattingColumn() const { return _allowFormattingColumn; }
    void SetAllowFormattingColumn(std::optional<bool> value) { _allowFormattingColumn = std::move(value); }
    void SetAllowFormattingColumn(bool value) { _allowFormattingColumn = value; }

    /// Represents if the formatting of rows is allowed on a protected worksheet
    const std::optional<bool>& GetAllowFormattingRow() const { return _allowFormattingRow; }
    void SetAllowFormattingRow(std::optional<bool> value) { _allowFormattingRow = std::move(value); }
    void SetAllowFormattingRow(bool value) { _allowFormattingRow = value; }

    /// Represents if the insertion of columns is allowed on a protected worksheet
    const std::optional<bool>& GetAllowInsertingColumn() const { return _allowInsertingColumn; }
    void SetAllowInsertingColumn(std::optional<bool> value) { _allowInsertingColumn = std::move(value); }
    void SetAllowInsertingColumn(bool value) { _allowInsertingColumn = value; }

    /// Represents if the insertion of hyperlinks is allowed on a protected worksheet
    const std::optional<bool>& GetAllowInsertingHyperlink() const { return _allowInsertingHyperlink; }
    void SetAllowInsertingHyperlink(std::optional<bool> value) { _allowInsertingHyperlink = std::move(value); }
    void SetAllowInsertingHyperlink(bool value) { _allowInsertingHyperlink = value; }

    /// Represents if the insertion of rows is allowed on a protected worksheet
    const std::optional<bool>& GetAllowInsertingRow() const { return _allowInsertingRow; }
    void SetAllowInsertingRow(std::optional<bool> value) { _allowInsertingRow = std::move(value); }
    void SetAllowInsertingRow(bool value) { _allowInsertingRow = value; }

    /// Represents if the sorting option is allowed on a protected worksheet.
    const std::optional<bool>& GetAllowSorting() const { return _allowSorting; }
    void SetAllowSorting(std::optional<bool> value) { _allowSorting = std::move(value); }
    void SetAllowSorting(bool value) { _allowSorting = value; }

    /// Represents if the user is allowed to manipulate pivot tables on a protected worksheet.
    const std::optional<bool>& GetAllowUsingPivotTable() const { return _allowUsingPivotTable; }
    void SetAllowUsingPivotTable(std::optional<bool> value) { _allowUsingPivotTable = std::move(value); }
    void SetAllowUsingPivotTable(bool value) { _allowUsingPivotTable = value; }

    /// Represents if the user is allowed to edit contents of locked cells on a protected worksheet.
    const std::optional<bool>& GetAllowEditingContent() const { return _allowEditingContent; }
    void SetAllowEditingContent(std::optional<bool> value) { _allowEditingContent = std::move(value); }
    void SetAllowEditingContent(bool value) { _allowEditingContent = value; }

    /// Represents if the user is allowed to manipulate drawing objects on a protected worksheet.
    const std::optional<bool>& GetAllowEditingObject() const { return _allowEditingObject; }
    void SetAllowEditingObject(std::optional<bool> value) { _allowEditingObject = std::move(value); }
    void SetAllowEditingObject(bool value) { _allowEditingObject = value; }

    /// Represents if the user is allowed to edit scenarios on a protected worksheet.
    const std::optional<bool>& GetAllowEditingScenario() const { return _allowEditingScenario; }
    void SetAllowEditingScenario(std::optional<bool> value) { _allowEditingScenario = std::move(value); }
    void SetAllowEditingScenario(bool value) { _allowEditingScenario = value; }

    /// Represents the password to protect the worksheet.
    const std::string& GetPassword() const { return _password; }
    void SetPassword(const std::string& value) { _password = value; }

    /// Represents if the user is allowed to select locked cells on a protected worksheet.
    const std::optional<bool>& GetAllowSelectingLockedCell() const { return _allowSelectingLockedCell; }
    void SetAllowSelectingLockedCell(std::optional<bool> value) { _allowSelectingLockedCell = std::move(value); }
    void SetAllowSelectingLockedCell(bool value) { _allowSelectingLockedCell = value; }

    /// Represents if the user is allowed to select unlocked cells on a protected worksheet.
    const std::optional<bool>& GetAllowSelectingUnlockedCell() const { return _allowSelectingUnlockedCell; }
    void SetAllowSelectingUnlockedCell(std::optional<bool> value) { _allowSelectingUnlockedCell = std::move(value); }
    void SetAllowSelectingUnlockedCell(bool value) { _allowSelectingUnlockedCell = value; }

private:
    std::optional<bool> _allowDeletingColumn;
    std::optional<bool> _allowDeletingRow;
    std::optional<bool> _allowFiltering;
    std::optional<bool> _allowFormattingCell;
    std::optional<bool> _allowFormattingColumn;
    std::optional<bool> _allowFormattingRow;
    std::optional<bool> _allowInsertingColumn;
    std::optional<bool> _allowInsertingHyperlink;
    std::optional<bool> _allowInsertingRow;
    std::optional<bool> _allowSorting;
    std::optional<bool> _allowUsingPivotTable;
    std::optional<bool> _allowEditingContent;
    std::optional<bool> _allowEditingObject;
    std::optional<bool> _allowEditingScenario;
    std::string _password;
    std::optional<bool> _allowSelectingLockedCell;
    std::optional<bool> _allowSelectingUnlockedCell;
};

void to_json(nlohmann::json& j, const Protection& v);
void from_json(const nlohmann::json& j, Protection& v);

} // namespace Aspose::Cells::Cloud
