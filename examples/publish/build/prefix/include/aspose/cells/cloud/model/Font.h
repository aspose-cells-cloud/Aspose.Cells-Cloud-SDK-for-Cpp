#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Color;

/// Font Encapsulates the font object used in a spreadsheet.
class Font {
public:
    virtual ~Font() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the  of the font.
    std::shared_ptr<Color> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<Color> value) { _color = std::move(value); }

    /// Gets and sets the double size of the font.
    const std::optional<double>& GetDoubleSize() const { return _doubleSize; }
    void SetDoubleSize(std::optional<double> value) { _doubleSize = std::move(value); }
    void SetDoubleSize(double value) { _doubleSize = value; }

    /// Gets or sets a value indicating whether the font is bold.
    const std::optional<bool>& GetIsBold() const { return _isBold; }
    void SetIsBold(std::optional<bool> value) { _isBold = std::move(value); }
    void SetIsBold(bool value) { _isBold = value; }

    /// Gets or sets a value indicating whether the font is italic.
    const std::optional<bool>& GetIsItalic() const { return _isItalic; }
    void SetIsItalic(std::optional<bool> value) { _isItalic = std::move(value); }
    void SetIsItalic(bool value) { _isItalic = value; }

    /// Gets or sets a value indicating whether the font is single strikeout.
    const std::optional<bool>& GetIsStrikeout() const { return _isStrikeout; }
    void SetIsStrikeout(std::optional<bool> value) { _isStrikeout = std::move(value); }
    void SetIsStrikeout(bool value) { _isStrikeout = value; }

    /// Gets or sets a value indicating whether the font is subscript.
    const std::optional<bool>& GetIsSubscript() const { return _isSubscript; }
    void SetIsSubscript(std::optional<bool> value) { _isSubscript = std::move(value); }
    void SetIsSubscript(bool value) { _isSubscript = value; }

    /// Gets or sets a value indicating whether the font is super script.
    const std::optional<bool>& GetIsSuperscript() const { return _isSuperscript; }
    void SetIsSuperscript(std::optional<bool> value) { _isSuperscript = std::move(value); }
    void SetIsSuperscript(bool value) { _isSuperscript = value; }

    /// Gets  or sets the name of the .
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Gets or sets the size of the font.
    const std::optional<int32_t>& GetSize() const { return _size; }
    void SetSize(std::optional<int32_t> value) { _size = std::move(value); }
    void SetSize(int32_t value) { _size = value; }

    /// Gets or sets the font underline type.
    const std::string& GetUnderline() const { return _underline; }
    void SetUnderline(const std::string& value) { _underline = value; }

private:
    std::shared_ptr<Color> _color;
    std::optional<double> _doubleSize;
    std::optional<bool> _isBold;
    std::optional<bool> _isItalic;
    std::optional<bool> _isStrikeout;
    std::optional<bool> _isSubscript;
    std::optional<bool> _isSuperscript;
    std::string _name;
    std::optional<int32_t> _size;
    std::string _underline;
};

void to_json(nlohmann::json& j, const Font& v);
void from_json(const nlohmann::json& j, Font& v);

} // namespace Aspose::Cells::Cloud
