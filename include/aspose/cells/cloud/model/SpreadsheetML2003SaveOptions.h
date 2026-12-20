#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// SpreadsheetML2003SaveOptions Represents the options of saving .xml file.
class SpreadsheetML2003SaveOptions : public SaveOptions {
public:
    virtual ~SpreadsheetML2003SaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetExportColumnIndexOfCell() const { return _exportColumnIndexOfCell; }
    void SetExportColumnIndexOfCell(std::optional<bool> value) { _exportColumnIndexOfCell = std::move(value); }
    void SetExportColumnIndexOfCell(bool value) { _exportColumnIndexOfCell = value; }

    const std::optional<bool>& GetIsIndentedFormatting() const { return _isIndentedFormatting; }
    void SetIsIndentedFormatting(std::optional<bool> value) { _isIndentedFormatting = std::move(value); }
    void SetIsIndentedFormatting(bool value) { _isIndentedFormatting = value; }

    const std::optional<bool>& GetLimitAsXls() const { return _limitAsXls; }
    void SetLimitAsXls(std::optional<bool> value) { _limitAsXls = std::move(value); }
    void SetLimitAsXls(bool value) { _limitAsXls = value; }

private:
    std::optional<bool> _exportColumnIndexOfCell;
    std::optional<bool> _isIndentedFormatting;
    std::optional<bool> _limitAsXls;
};

void to_json(nlohmann::json& j, const SpreadsheetML2003SaveOptions& v);
void from_json(const nlohmann::json& j, SpreadsheetML2003SaveOptions& v);

} // namespace Aspose::Cells::Cloud
