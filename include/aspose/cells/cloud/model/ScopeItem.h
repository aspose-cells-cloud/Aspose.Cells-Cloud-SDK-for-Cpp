#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud {

/// ScopeItem Define the specific range in your Excel worksheet where you want the spreadsheet operations to be performed. This ensures that only the cells within the selected range are processed, and any operations are confined to this area.
class ScopeItem {
public:
    virtual ~ScopeItem() = default;
    virtual nlohmann::json ToJson() const;
    /// The specific worksheet of spreadsheet.
    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

    /// The specific ranges of worksheet.
    const std::vector<std::string>& GetRanges() const { return _ranges; }
    void SetRanges(std::vector<std::string> value) { _ranges = std::move(value); }

private:
    std::string _worksheet;
    std::vector<std::string> _ranges;
};

void to_json(nlohmann::json& j, const ScopeItem& v);
void from_json(const nlohmann::json& j, ScopeItem& v);

} // namespace Aspose::Cells::Cloud
