#include "aspose/cells/cloud/model/ShapeOperateParameter.h"
#include "aspose/cells/cloud/model/OperateParameter.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ShapeOperateParameter::ToJson() const {
    nlohmann::json j = OperateParameter::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const ShapeOperateParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ShapeOperateParameter& v) {
    from_json(j, static_cast<OperateParameter&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<Shape>(j["Shape"].get<Shape>()));
}

} // namespace Aspose::Cells::Cloud
