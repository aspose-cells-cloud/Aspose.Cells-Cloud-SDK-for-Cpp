#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud {

/// RemoveCharactersByCharacter Class summary: The features include fast and reliable performance, high-quality camera with portrait mode, long-lasting battery life, and a durable water-resistant design.
class RemoveCharactersByCharacter {
public:
    virtual ~RemoveCharactersByCharacter() = default;
    virtual nlohmann::json ToJson() const;
    /// Property: "RemoveTextMethod" is serialized using a string representation of the enum value.
    const std::string& GetRemoveTextMethod() const { return _removeTextMethod; }
    void SetRemoveTextMethod(const std::string& value) { _removeTextMethod = value; }

    const std::vector<std::string>& GetRemoveCharacters() const { return _removeCharacters; }
    void SetRemoveCharacters(std::vector<std::string> value) { _removeCharacters = std::move(value); }

    const std::string& GetRemoveCharacterSetsType() const { return _removeCharacterSetsType; }
    void SetRemoveCharacterSetsType(const std::string& value) { _removeCharacterSetsType = value; }

private:
    std::string _removeTextMethod;
    std::vector<std::string> _removeCharacters;
    std::string _removeCharacterSetsType;
};

void to_json(nlohmann::json& j, const RemoveCharactersByCharacter& v);
void from_json(const nlohmann::json& j, RemoveCharactersByCharacter& v);

} // namespace Aspose::Cells::Cloud
