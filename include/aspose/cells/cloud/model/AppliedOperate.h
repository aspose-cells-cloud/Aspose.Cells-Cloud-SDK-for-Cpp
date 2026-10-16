#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// AppliedOperate A data operation that is used to obtain a query of data.  (abstract in the specification)
class AppliedOperate {
public:
    virtual ~AppliedOperate() = default;
    virtual nlohmann::json ToJson() const;
    /// Property summary: Utilizes a custom JSON converter to serialize and deserialize an enum property.
    const std::string& GetAppliedOperateType() const { return _appliedOperateType; }
    void SetAppliedOperateType(const std::string& value) { _appliedOperateType = value; }

private:
    std::string _appliedOperateType;
};

void to_json(nlohmann::json& j, const AppliedOperate& v);
void from_json(const nlohmann::json& j, AppliedOperate& v);

} // namespace Aspose::Cells::Cloud
