#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// ConditionalFormattingIcon Represents  the custom  icon of conditional formatting rule.
class ConditionalFormattingIcon {
public:
    virtual ~ConditionalFormattingIcon() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the icon set data.
    const std::string& GetImageData() const { return _imageData; }
    void SetImageData(const std::string& value) { _imageData = value; }

    /// Gets and sets the icon's index in the icon set.
    const std::optional<int32_t>& GetIndex() const { return _index; }
    void SetIndex(std::optional<int32_t> value) { _index = std::move(value); }
    void SetIndex(int32_t value) { _index = value; }

    /// Gets and sets the icon set type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

private:
    std::string _imageData;
    std::optional<int32_t> _index;
    std::string _type;
};

void to_json(nlohmann::json& j, const ConditionalFormattingIcon& v);
void from_json(const nlohmann::json& j, ConditionalFormattingIcon& v);

} // namespace Aspose::Cells::Cloud
