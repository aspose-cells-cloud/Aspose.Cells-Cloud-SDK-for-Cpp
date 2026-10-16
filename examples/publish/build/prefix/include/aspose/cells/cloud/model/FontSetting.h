#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Font;
class TextOptions;

/// FontSetting Represents a range of characters within the cell text.
class FontSetting {
public:
    virtual ~FontSetting() = default;
    virtual nlohmann::json ToJson() const;
    /// Returns the font of this object.
    std::shared_ptr<Font> GetFont() const { return _font; }
    void SetFont(std::shared_ptr<Font> value) { _font = std::move(value); }

    /// Gets the length of the characters.
    const std::optional<int32_t>& GetLength() const { return _length; }
    void SetLength(std::optional<int32_t> value) { _length = std::move(value); }
    void SetLength(int32_t value) { _length = value; }

    /// Gets the start index of the characters.
    const std::optional<int32_t>& GetStartIndex() const { return _startIndex; }
    void SetStartIndex(std::optional<int32_t> value) { _startIndex = std::move(value); }
    void SetStartIndex(int32_t value) { _startIndex = value; }

    /// Returns the text options.
    std::shared_ptr<TextOptions> GetTextOptions() const { return _textOptions; }
    void SetTextOptions(std::shared_ptr<TextOptions> value) { _textOptions = std::move(value); }

    /// Gets the type of text node.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

private:
    std::shared_ptr<Font> _font;
    std::optional<int32_t> _length;
    std::optional<int32_t> _startIndex;
    std::shared_ptr<TextOptions> _textOptions;
    std::string _type;
};

void to_json(nlohmann::json& j, const FontSetting& v);
void from_json(const nlohmann::json& j, FontSetting& v);

} // namespace Aspose::Cells::Cloud
