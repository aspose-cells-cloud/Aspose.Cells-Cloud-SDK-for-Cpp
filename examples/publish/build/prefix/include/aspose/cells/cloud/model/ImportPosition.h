#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// ImportPosition I can help with that. Just provide me with the features you'd like me to summarize.
class ImportPosition {
public:
    virtual ~ImportPosition() = default;
    virtual nlohmann::json ToJson() const;
    /// "Property SheetName of type string with a public get and set accessor."
    const std::string& GetSheetName() const { return _sheetName; }
    void SetSheetName(const std::string& value) { _sheetName = value; }

    const std::optional<int32_t>& GetRowIndex() const { return _rowIndex; }
    void SetRowIndex(std::optional<int32_t> value) { _rowIndex = std::move(value); }
    void SetRowIndex(int32_t value) { _rowIndex = value; }

    const std::optional<int32_t>& GetColumnIndex() const { return _columnIndex; }
    void SetColumnIndex(std::optional<int32_t> value) { _columnIndex = std::move(value); }
    void SetColumnIndex(int32_t value) { _columnIndex = value; }

private:
    std::string _sheetName;
    std::optional<int32_t> _rowIndex;
    std::optional<int32_t> _columnIndex;
};

void to_json(nlohmann::json& j, const ImportPosition& v);
void from_json(const nlohmann::json& j, ImportPosition& v);

} // namespace Aspose::Cells::Cloud
