#include "aspose/cells/cloud/model/RangeSetStyleRequest.h"
#include "aspose/cells/cloud/model/Range.h"
#include "aspose/cells/cloud/model/Style.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RangeSetStyleRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_range) j["Range"] = *_range;
    if (_style) j["Style"] = *_style;
    return j;
}

void to_json(nlohmann::json& j, const RangeSetStyleRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RangeSetStyleRequest& v) {
    if (j.contains("Range") && !j["Range"].is_null()) v.SetRange(std::make_shared<Range>(j["Range"].get<Range>()));
    if (j.contains("Style") && !j["Style"].is_null()) v.SetStyle(std::make_shared<Style>(j["Style"].get<Style>()));
}

} // namespace Aspose::Cells::Cloud
