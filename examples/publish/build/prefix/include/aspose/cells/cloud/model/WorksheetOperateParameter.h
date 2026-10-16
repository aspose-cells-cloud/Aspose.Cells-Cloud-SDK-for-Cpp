#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

class WorksheetMovingRequest;

/// WorksheetOperateParameter Represents worksheet operate parameter.
class WorksheetOperateParameter : public OperateParameter {
public:
    virtual ~WorksheetOperateParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents worksheet name.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Represents worksheet type.
    const std::string& GetSheetType() const { return _sheetType; }
    void SetSheetType(const std::string& value) { _sheetType = value; }

    /// rename worksheet name
    const std::string& GetNewName() const { return _newName; }
    void SetNewName(const std::string& value) { _newName = value; }

    /// Represents move position.
    std::shared_ptr<WorksheetMovingRequest> GetMovingRequest() const { return _movingRequest; }
    void SetMovingRequest(std::shared_ptr<WorksheetMovingRequest> value) { _movingRequest = std::move(value); }

private:
    std::string _name;
    std::string _sheetType;
    std::string _newName;
    std::shared_ptr<WorksheetMovingRequest> _movingRequest;
};

void to_json(nlohmann::json& j, const WorksheetOperateParameter& v);
void from_json(const nlohmann::json& j, WorksheetOperateParameter& v);

} // namespace Aspose::Cells::Cloud
