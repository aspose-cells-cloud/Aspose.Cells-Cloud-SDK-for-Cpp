#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// RemoveCharactersByPosition Specifies which characters to remove based on their position within the text.
class RemoveCharactersByPosition {
public:
    virtual ~RemoveCharactersByPosition() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<int32_t>& GetTheFirstNCharacters() const { return _theFirstNCharacters; }
    void SetTheFirstNCharacters(std::optional<int32_t> value) { _theFirstNCharacters = std::move(value); }
    void SetTheFirstNCharacters(int32_t value) { _theFirstNCharacters = value; }

    const std::optional<int32_t>& GetTheLastNCharacters() const { return _theLastNCharacters; }
    void SetTheLastNCharacters(std::optional<int32_t> value) { _theLastNCharacters = std::move(value); }
    void SetTheLastNCharacters(int32_t value) { _theLastNCharacters = value; }

    const std::string& GetAllCharactersBeforeText() const { return _allCharactersBeforeText; }
    void SetAllCharactersBeforeText(const std::string& value) { _allCharactersBeforeText = value; }

    const std::string& GetAllCharactersAfterText() const { return _allCharactersAfterText; }
    void SetAllCharactersAfterText(const std::string& value) { _allCharactersAfterText = value; }

private:
    std::optional<int32_t> _theFirstNCharacters;
    std::optional<int32_t> _theLastNCharacters;
    std::string _allCharactersBeforeText;
    std::string _allCharactersAfterText;
};

void to_json(nlohmann::json& j, const RemoveCharactersByPosition& v);
void from_json(const nlohmann::json& j, RemoveCharactersByPosition& v);

} // namespace Aspose::Cells::Cloud
