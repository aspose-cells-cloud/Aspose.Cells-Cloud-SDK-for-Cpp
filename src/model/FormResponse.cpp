#include "aspose/cells/cloud/model/FormResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Form.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FormResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_form) j["Form"] = *_form;
    return j;
}

void to_json(nlohmann::json& j, const FormResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FormResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Form") && !j["Form"].is_null()) v.SetForm(std::make_shared<Form>(j["Form"].get<Form>()));
}

} // namespace Aspose::Cells::Cloud
