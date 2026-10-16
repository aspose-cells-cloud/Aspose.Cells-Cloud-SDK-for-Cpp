#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

class ListObject;

/// ListObjectOperateParameter Represents list object operate parameter.
class ListObjectOperateParameter : public OperateParameter {
public:
    virtual ~ListObjectOperateParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents list object of operate object.
    std::shared_ptr<ListObject> GetListObject() const { return _listObject; }
    void SetListObject(std::shared_ptr<ListObject> value) { _listObject = std::move(value); }

private:
    std::shared_ptr<ListObject> _listObject;
};

void to_json(nlohmann::json& j, const ListObjectOperateParameter& v);
void from_json(const nlohmann::json& j, ListObjectOperateParameter& v);

} // namespace Aspose::Cells::Cloud
