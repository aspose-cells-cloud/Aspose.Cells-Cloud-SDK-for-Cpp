#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// SpecifyCellsObject
class SpecifyCellsObject {
public:
    virtual ~SpecifyCellsObject() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetWorksheetName() const { return _worksheetName; }
    void SetWorksheetName(const std::string& value) { _worksheetName = value; }

    const std::optional<int32_t>& GetPageIndex() const { return _pageIndex; }
    void SetPageIndex(std::optional<int32_t> value) { _pageIndex = std::move(value); }
    void SetPageIndex(int32_t value) { _pageIndex = value; }

    const std::string& GetRegion() const { return _region; }
    void SetRegion(const std::string& value) { _region = value; }

private:
    std::string _worksheetName;
    std::optional<int32_t> _pageIndex;
    std::string _region;
};

void to_json(nlohmann::json& j, const SpecifyCellsObject& v);
void from_json(const nlohmann::json& j, SpecifyCellsObject& v);

} // namespace Aspose::Cells::Cloud
