#include "aspose/cells/cloud/model/ListBoxResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ListBox.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ListBoxResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const ListBoxResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ListBoxResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<ListBox>(j["Shape"].get<ListBox>()));
}

} // namespace Aspose::Cells::Cloud
