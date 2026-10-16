#include "aspose/cells/cloud/model/ChartArea.h"
#include "aspose/cells/cloud/model/ChartFrame.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartArea::ToJson() const {
    nlohmann::json j = ChartFrame::ToJson();
    return j;
}

void to_json(nlohmann::json& j, const ChartArea& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartArea& v) {
    from_json(j, static_cast<ChartFrame&>(v));
}

} // namespace Aspose::Cells::Cloud
