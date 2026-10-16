#include "aspose/cells/cloud/model/PageSection.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PageSection::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_section.has_value()) j["Section"] = _section.value();
    if (!_context.empty()) j["Context"] = _context;
    if (!_picture.empty()) j["Picture"] = _picture;
    if (!_fisrtPageContext.empty()) j["FisrtPageContext"] = _fisrtPageContext;
    if (!_evenPageContext.empty()) j["EvenPageContext"] = _evenPageContext;
    return j;
}

void to_json(nlohmann::json& j, const PageSection& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PageSection& v) {
    if (j.contains("Section") && !j["Section"].is_null()) v.SetSection(j["Section"].get<int32_t>());
    if (j.contains("Context") && !j["Context"].is_null()) v.SetContext(j["Context"].get<std::string>());
    if (j.contains("Picture") && !j["Picture"].is_null()) v.SetPicture(j["Picture"].get<std::string>());
    if (j.contains("FisrtPageContext") && !j["FisrtPageContext"].is_null()) v.SetFisrtPageContext(j["FisrtPageContext"].get<std::string>());
    if (j.contains("EvenPageContext") && !j["EvenPageContext"].is_null()) v.SetEvenPageContext(j["EvenPageContext"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
