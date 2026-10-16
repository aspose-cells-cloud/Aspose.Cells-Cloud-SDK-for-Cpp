#include "aspose/cells/cloud/model/ErrorBarResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ErrorBar.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ErrorBarResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_errorBar) j["ErrorBar"] = *_errorBar;
    return j;
}

void to_json(nlohmann::json& j, const ErrorBarResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ErrorBarResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("ErrorBar") && !j["ErrorBar"].is_null()) v.SetErrorBar(std::make_shared<ErrorBar>(j["ErrorBar"].get<ErrorBar>()));
}

} // namespace Aspose::Cells::Cloud
