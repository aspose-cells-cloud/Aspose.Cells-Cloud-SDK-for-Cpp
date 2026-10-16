#include "aspose/cells/cloud/model/TitleResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Title.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TitleResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_title) j["Title"] = *_title;
    return j;
}

void to_json(nlohmann::json& j, const TitleResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TitleResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Title") && !j["Title"].is_null()) v.SetTitle(std::make_shared<Title>(j["Title"].get<Title>()));
}

} // namespace Aspose::Cells::Cloud
