#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// LoadTo A description of the location to which the data is mounted.
class LoadTo {
public:
    virtual ~LoadTo() = default;
    virtual nlohmann::json ToJson() const;
    /// The worksheet name.
    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

    /// The begin row index of worksheet.
    const std::optional<int32_t>& GetBeginRowIndex() const { return _beginRowIndex; }
    void SetBeginRowIndex(std::optional<int32_t> value) { _beginRowIndex = std::move(value); }
    void SetBeginRowIndex(int32_t value) { _beginRowIndex = value; }

    /// The begin column index of worksheet.
    const std::optional<int32_t>& GetBeginColumnIndex() const { return _beginColumnIndex; }
    void SetBeginColumnIndex(std::optional<int32_t> value) { _beginColumnIndex = std::move(value); }
    void SetBeginColumnIndex(int32_t value) { _beginColumnIndex = value; }

private:
    std::string _worksheet;
    std::optional<int32_t> _beginRowIndex;
    std::optional<int32_t> _beginColumnIndex;
};

void to_json(nlohmann::json& j, const LoadTo& v);
void from_json(const nlohmann::json& j, LoadTo& v);

} // namespace Aspose::Cells::Cloud
