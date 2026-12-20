#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Color;

/// RenderingFont Font for rendering.
class RenderingFont {
public:
    virtual ~RenderingFont() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    const std::optional<double>& GetSize() const { return _size; }
    void SetSize(std::optional<double> value) { _size = std::move(value); }
    void SetSize(double value) { _size = value; }

    const std::optional<bool>& GetBold() const { return _bold; }
    void SetBold(std::optional<bool> value) { _bold = std::move(value); }
    void SetBold(bool value) { _bold = value; }

    const std::optional<bool>& GetItalic() const { return _italic; }
    void SetItalic(std::optional<bool> value) { _italic = std::move(value); }
    void SetItalic(bool value) { _italic = value; }

    std::shared_ptr<Color> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<Color> value) { _color = std::move(value); }

private:
    std::string _name;
    std::optional<double> _size;
    std::optional<bool> _bold;
    std::optional<bool> _italic;
    std::shared_ptr<Color> _color;
};

void to_json(nlohmann::json& j, const RenderingFont& v);
void from_json(const nlohmann::json& j, RenderingFont& v);

} // namespace Aspose::Cells::Cloud
