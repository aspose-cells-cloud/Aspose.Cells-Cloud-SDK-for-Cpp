#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// TextWaterMarkerRequest Indicates text water marker request.
class TextWaterMarkerRequest {
public:
    virtual ~TextWaterMarkerRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named Text of type string that can be accessed and modified.
    const std::string& GetText() const { return _text; }
    void SetText(const std::string& value) { _text = value; }

    /// Indicates font name.
    const std::string& GetFontName() const { return _fontName; }
    void SetFontName(const std::string& value) { _fontName = value; }

    /// Indicates font size.
    const std::optional<int32_t>& GetFontSize() const { return _fontSize; }
    void SetFontSize(std::optional<int32_t> value) { _fontSize = std::move(value); }
    void SetFontSize(int32_t value) { _fontSize = value; }

    /// Indicates image height.
    const std::optional<int32_t>& GetHeight() const { return _height; }
    void SetHeight(std::optional<int32_t> value) { _height = std::move(value); }
    void SetHeight(int32_t value) { _height = value; }

    /// Indicates image width.
    const std::optional<int32_t>& GetWidth() const { return _width; }
    void SetWidth(std::optional<int32_t> value) { _width = std::move(value); }
    void SetWidth(int32_t value) { _width = value; }

    const std::string& GetImageAdaptOption() const { return _imageAdaptOption; }
    void SetImageAdaptOption(const std::string& value) { _imageAdaptOption = value; }

private:
    std::string _text;
    std::string _fontName;
    std::optional<int32_t> _fontSize;
    std::optional<int32_t> _height;
    std::optional<int32_t> _width;
    std::string _imageAdaptOption;
};

void to_json(nlohmann::json& j, const TextWaterMarkerRequest& v);
void from_json(const nlohmann::json& j, TextWaterMarkerRequest& v);

} // namespace Aspose::Cells::Cloud
