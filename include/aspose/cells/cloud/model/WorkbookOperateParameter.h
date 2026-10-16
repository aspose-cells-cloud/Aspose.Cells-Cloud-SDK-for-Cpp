#pragma once

#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

/// WorkbookOperateParameter Represents workbook operate parameter.
class WorkbookOperateParameter : public OperateParameter {
public:
    virtual ~WorkbookOperateParameter() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const WorkbookOperateParameter& v);
void from_json(const nlohmann::json& j, WorkbookOperateParameter& v);

} // namespace Aspose::Cells::Cloud
