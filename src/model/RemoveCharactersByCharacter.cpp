#include "aspose/cells/cloud/model/RemoveCharactersByCharacter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RemoveCharactersByCharacter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_removeTextMethod.empty()) j["RemoveTextMethod"] = _removeTextMethod;
    if (!_removeCharacters.empty()) j["RemoveCharacters"] = _removeCharacters;
    if (!_removeCharacterSetsType.empty()) j["RemoveCharacterSetsType"] = _removeCharacterSetsType;
    return j;
}

void to_json(nlohmann::json& j, const RemoveCharactersByCharacter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RemoveCharactersByCharacter& v) {
    if (j.contains("RemoveTextMethod") && !j["RemoveTextMethod"].is_null()) v.SetRemoveTextMethod(j["RemoveTextMethod"].get<std::string>());
    if (j.contains("RemoveCharacters") && !j["RemoveCharacters"].is_null()) v.SetRemoveCharacters(j["RemoveCharacters"].get<std::vector<std::string>>());
    if (j.contains("RemoveCharacterSetsType") && !j["RemoveCharacterSetsType"].is_null()) v.SetRemoveCharacterSetsType(j["RemoveCharacterSetsType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
