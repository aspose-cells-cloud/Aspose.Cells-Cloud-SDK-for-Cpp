#include "aspose/cells/cloud/model/CellsCloudPublicKey.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsCloudPublicKey::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_exponent.empty()) j["Exponent"] = _exponent;
    if (!_modulus.empty()) j["Modulus"] = _modulus;
    return j;
}

void to_json(nlohmann::json& j, const CellsCloudPublicKey& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsCloudPublicKey& v) {
    if (j.contains("Exponent") && !j["Exponent"].is_null()) v.SetExponent(j["Exponent"].get<std::string>());
    if (j.contains("Modulus") && !j["Modulus"].is_null()) v.SetModulus(j["Modulus"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
