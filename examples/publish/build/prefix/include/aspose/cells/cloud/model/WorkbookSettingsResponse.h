#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class WorkbookSettings;

/// WorkbookSettingsResponse Represents the WorkbookSettings Response.
class WorkbookSettingsResponse : public CellsCloudResponse {
public:
    virtual ~WorkbookSettingsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property called "settings" of type WorkbookSettings that can be accessed and modified.
    std::shared_ptr<WorkbookSettings> GetSettings() const { return _settings; }
    void SetSettings(std::shared_ptr<WorkbookSettings> value) { _settings = std::move(value); }

private:
    std::shared_ptr<WorkbookSettings> _settings;
};

void to_json(nlohmann::json& j, const WorkbookSettingsResponse& v);
void from_json(const nlohmann::json& j, WorkbookSettingsResponse& v);

} // namespace Aspose::Cells::Cloud
