#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class AppliedOperate;

/// AppliedStep Each data manipulation step that is performed when you get the query data.
class AppliedStep {
public:
    virtual ~AppliedStep() = default;
    virtual nlohmann::json ToJson() const;
    /// Data manipulation step name.
    const std::string& GetStepName() const { return _stepName; }
    void SetStepName(const std::string& value) { _stepName = value; }

    /// Data manipulation name.
    std::shared_ptr<AppliedOperate> GetAppliedOperate() const { return _appliedOperate; }
    void SetAppliedOperate(std::shared_ptr<AppliedOperate> value) { _appliedOperate = std::move(value); }

private:
    std::string _stepName;
    std::shared_ptr<AppliedOperate> _appliedOperate;
};

void to_json(nlohmann::json& j, const AppliedStep& v);
void from_json(const nlohmann::json& j, AppliedStep& v);

} // namespace Aspose::Cells::Cloud
