#include "aspose/cells/cloud/model/RemoveCharactersByPosition.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RemoveCharactersByPosition::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_theFirstNCharacters.has_value()) j["TheFirstNCharacters"] = _theFirstNCharacters.value();
    if (_theLastNCharacters.has_value()) j["TheLastNCharacters"] = _theLastNCharacters.value();
    if (!_allCharactersBeforeText.empty()) j["AllCharactersBeforeText"] = _allCharactersBeforeText;
    if (!_allCharactersAfterText.empty()) j["AllCharactersAfterText"] = _allCharactersAfterText;
    return j;
}

void to_json(nlohmann::json& j, const RemoveCharactersByPosition& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RemoveCharactersByPosition& v) {
    if (j.contains("TheFirstNCharacters") && !j["TheFirstNCharacters"].is_null()) v.SetTheFirstNCharacters(j["TheFirstNCharacters"].get<int32_t>());
    if (j.contains("TheLastNCharacters") && !j["TheLastNCharacters"].is_null()) v.SetTheLastNCharacters(j["TheLastNCharacters"].get<int32_t>());
    if (j.contains("AllCharactersBeforeText") && !j["AllCharactersBeforeText"].is_null()) v.SetAllCharactersBeforeText(j["AllCharactersBeforeText"].get<std::string>());
    if (j.contains("AllCharactersAfterText") && !j["AllCharactersAfterText"].is_null()) v.SetAllCharactersAfterText(j["AllCharactersAfterText"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
