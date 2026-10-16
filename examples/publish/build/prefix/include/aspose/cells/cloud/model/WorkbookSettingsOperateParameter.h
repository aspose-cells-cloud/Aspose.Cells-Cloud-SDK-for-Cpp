#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

class WorkbookSettings;

/// WorkbookSettingsOperateParameter Represents workbook setting operate parameter.
class WorkbookSettingsOperateParameter : public OperateParameter {
public:
    virtual ~WorkbookSettingsOperateParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents workbook setting.
    std::shared_ptr<WorkbookSettings> GetWorkbookSettings() const { return _workbookSettings; }
    void SetWorkbookSettings(std::shared_ptr<WorkbookSettings> value) { _workbookSettings = std::move(value); }

private:
    std::shared_ptr<WorkbookSettings> _workbookSettings;
};

void to_json(nlohmann::json& j, const WorkbookSettingsOperateParameter& v);
void from_json(const nlohmann::json& j, WorkbookSettingsOperateParameter& v);

} // namespace Aspose::Cells::Cloud
