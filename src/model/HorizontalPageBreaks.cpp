#include "aspose/cells/cloud/model/HorizontalPageBreaks.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json HorizontalPageBreaks::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    return j;
}

void to_json(nlohmann::json& j, const HorizontalPageBreaks& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, HorizontalPageBreaks& v) {
    from_json(j, static_cast<LinkElement&>(v));
}

} // namespace Aspose::Cells::Cloud
