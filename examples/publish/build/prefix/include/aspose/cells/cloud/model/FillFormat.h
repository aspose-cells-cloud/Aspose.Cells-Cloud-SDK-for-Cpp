#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class GradientFill;
class PatternFill;
class SolidFill;
class TextureFill;

/// FillFormat Encapsulates the object that represents fill formatting for a shape.
class FillFormat {
public:
    virtual ~FillFormat() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the fill type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Gets  object.
    std::shared_ptr<SolidFill> GetSolidFill() const { return _solidFill; }
    void SetSolidFill(std::shared_ptr<SolidFill> value) { _solidFill = std::move(value); }

    /// Gets  object.
    std::shared_ptr<PatternFill> GetPatternFill() const { return _patternFill; }
    void SetPatternFill(std::shared_ptr<PatternFill> value) { _patternFill = std::move(value); }

    /// Gets  object.
    std::shared_ptr<TextureFill> GetTextureFill() const { return _textureFill; }
    void SetTextureFill(std::shared_ptr<TextureFill> value) { _textureFill = std::move(value); }

    /// Gets  object.
    std::shared_ptr<GradientFill> GetGradientFill() const { return _gradientFill; }
    void SetGradientFill(std::shared_ptr<GradientFill> value) { _gradientFill = std::move(value); }

    /// Gets and sets the picture image data.
    const std::string& GetImageData() const { return _imageData; }
    void SetImageData(const std::string& value) { _imageData = value; }

private:
    std::string _type;
    std::shared_ptr<SolidFill> _solidFill;
    std::shared_ptr<PatternFill> _patternFill;
    std::shared_ptr<TextureFill> _textureFill;
    std::shared_ptr<GradientFill> _gradientFill;
    std::string _imageData;
};

void to_json(nlohmann::json& j, const FillFormat& v);
void from_json(const nlohmann::json& j, FillFormat& v);

} // namespace Aspose::Cells::Cloud
