#include "aspose/cells/cloud/model/VerticalPageBreaks.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json VerticalPageBreaks::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    return j;
}

void to_json(nlohmann::json& j, const VerticalPageBreaks& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, VerticalPageBreaks& v) {
    from_json(j, static_cast<LinkElement&>(v));
}

} // namespace Aspose::Cells::Cloud
