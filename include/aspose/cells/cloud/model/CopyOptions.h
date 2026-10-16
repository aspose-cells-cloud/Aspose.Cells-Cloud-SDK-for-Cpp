#pragma once

#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// CopyOptions Represents the copy options.
class CopyOptions {
public:
    virtual ~CopyOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates whether copying column width in unit of characters.
    const std::optional<bool>& GetColumnCharacterWidth() const { return _columnCharacterWidth; }
    void SetColumnCharacterWidth(std::optional<bool> value) { _columnCharacterWidth = std::move(value); }
    void SetColumnCharacterWidth(bool value) { _columnCharacterWidth = value; }

    /// If the formula is not valid for the dest destination, only copy values.
    const std::optional<bool>& GetCopyInvalidFormulasAsValues() const { return _copyInvalidFormulasAsValues; }
    void SetCopyInvalidFormulasAsValues(std::optional<bool> value) { _copyInvalidFormulasAsValues = std::move(value); }
    void SetCopyInvalidFormulasAsValues(bool value) { _copyInvalidFormulasAsValues = value; }

    /// Indicates whether copying the names.
    const std::optional<bool>& GetCopyNames() const { return _copyNames; }
    void SetCopyNames(std::optional<bool> value) { _copyNames = std::move(value); }
    void SetCopyNames(bool value) { _copyNames = value; }

    /// Indicates whether extend ranges when copying the range to adjacent range.
    const std::optional<bool>& GetExtendToAdjacentRange() const { return _extendToAdjacentRange; }
    void SetExtendToAdjacentRange(std::optional<bool> value) { _extendToAdjacentRange = std::move(value); }
    void SetExtendToAdjacentRange(bool value) { _extendToAdjacentRange = value; }

    /// When copying the range in the same file and the chart refers to the source sheet, False means the copied chart's data source will not be changed. True means the copied chart's data source refers to the destination sheet.
    const std::optional<bool>& GetReferToDestinationSheet() const { return _referToDestinationSheet; }
    void SetReferToDestinationSheet(std::optional<bool> value) { _referToDestinationSheet = std::move(value); }
    void SetReferToDestinationSheet(bool value) { _referToDestinationSheet = value; }

    /// In ms excel, when copying formulas which refer to other worksheets while copying a worksheet to another one, the copied formulas should refer to source workbook. However, for some situations user may need the copied formulas refer to worksheets with the same name in the same workbook, such as when those worksheets have been copied before this copy operation, then this property should be kept as true.
    const std::optional<bool>& GetReferToSheetWithSameName() const { return _referToSheetWithSameName; }
    void SetReferToSheetWithSameName(std::optional<bool> value) { _referToSheetWithSameName = std::move(value); }
    void SetReferToSheetWithSameName(bool value) { _referToSheetWithSameName = value; }

    const std::optional<bool>& GetCopyTheme() const { return _copyTheme; }
    void SetCopyTheme(std::optional<bool> value) { _copyTheme = std::move(value); }
    void SetCopyTheme(bool value) { _copyTheme = value; }

private:
    std::optional<bool> _columnCharacterWidth;
    std::optional<bool> _copyInvalidFormulasAsValues;
    std::optional<bool> _copyNames;
    std::optional<bool> _extendToAdjacentRange;
    std::optional<bool> _referToDestinationSheet;
    std::optional<bool> _referToSheetWithSameName;
    std::optional<bool> _copyTheme;
};

void to_json(nlohmann::json& j, const CopyOptions& v);
void from_json(const nlohmann::json& j, CopyOptions& v);

} // namespace Aspose::Cells::Cloud
