#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// Top10 Describe the Top10 conditional formatting rule. This conditional formatting rule highlights cells whose values fall in the top N or bottom N bracket, as specified.
class Top10 {
public:
    virtual ~Top10() = default;
    virtual nlohmann::json ToJson() const;
    /// Get or set whether a "top/bottom n" rule is a "bottom n" rule. Default value is false.
    const std::optional<bool>& GetIsBottom() const { return _isBottom; }
    void SetIsBottom(std::optional<bool> value) { _isBottom = std::move(value); }
    void SetIsBottom(bool value) { _isBottom = value; }

    /// Get or set whether a "top/bottom n" rule is a "top/bottom n percent" rule. Default value is false.
    const std::optional<bool>& GetIsPercent() const { return _isPercent; }
    void SetIsPercent(std::optional<bool> value) { _isPercent = std::move(value); }
    void SetIsPercent(bool value) { _isPercent = value; }

    /// Get or set the value of "n" in a "top/bottom n" conditional formatting rule. If IsPercent is true, the value must between 0 and 100. Otherwise it must between 0 and 1000. Default value is 10.
    const std::optional<int32_t>& GetRank() const { return _rank; }
    void SetRank(std::optional<int32_t> value) { _rank = std::move(value); }
    void SetRank(int32_t value) { _rank = value; }

private:
    std::optional<bool> _isBottom;
    std::optional<bool> _isPercent;
    std::optional<int32_t> _rank;
};

void to_json(nlohmann::json& j, const Top10& v);
void from_json(const nlohmann::json& j, Top10& v);

} // namespace Aspose::Cells::Cloud
