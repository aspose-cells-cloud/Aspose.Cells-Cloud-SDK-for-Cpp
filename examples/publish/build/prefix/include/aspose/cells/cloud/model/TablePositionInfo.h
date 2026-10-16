#pragma once

#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

/// TablePositionInfo
class TablePositionInfo {
public:
    virtual ~TablePositionInfo() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const TablePositionInfo& v);
void from_json(const nlohmann::json& j, TablePositionInfo& v);

} // namespace Aspose::Cells::Cloud
