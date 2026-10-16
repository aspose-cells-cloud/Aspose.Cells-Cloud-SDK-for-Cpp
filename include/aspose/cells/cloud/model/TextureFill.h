#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class LinkElement;
class PicFormatOption;
class TilePicOption;

/// TextureFill Encapsulates the object that represents texture fill format
class TextureFill {
public:
    virtual ~TextureFill() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the texture type
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Returns or sets the degree of transparency of the area as a value from 0.0 (opaque) through 1.0 (clear).
    const std::optional<double>& GetTransparency() const { return _transparency; }
    void SetTransparency(std::optional<double> value) { _transparency = std::move(value); }
    void SetTransparency(double value) { _transparency = value; }

    /// Gets and sets the picture format scale.
    const std::optional<double>& GetScale() const { return _scale; }
    void SetScale(std::optional<double> value) { _scale = std::move(value); }
    void SetScale(double value) { _scale = value; }

    /// Gets or sets tile picture option.
    std::shared_ptr<TilePicOption> GetTilePicOption() const { return _tilePicOption; }
    void SetTilePicOption(std::shared_ptr<TilePicOption> value) { _tilePicOption = std::move(value); }

    /// Gets or sets picture format option.
    std::shared_ptr<PicFormatOption> GetPicFormatOption() const { return _picFormatOption; }
    void SetPicFormatOption(std::shared_ptr<PicFormatOption> value) { _picFormatOption = std::move(value); }

    /// The class has a public property named "Image" of type LinkElement that can be accessed and set.
    std::shared_ptr<LinkElement> GetImage() const { return _image; }
    void SetImage(std::shared_ptr<LinkElement> value) { _image = std::move(value); }

private:
    std::string _type;
    std::optional<double> _transparency;
    std::optional<double> _scale;
    std::shared_ptr<TilePicOption> _tilePicOption;
    std::shared_ptr<PicFormatOption> _picFormatOption;
    std::shared_ptr<LinkElement> _image;
};

void to_json(nlohmann::json& j, const TextureFill& v);
void from_json(const nlohmann::json& j, TextureFill& v);

} // namespace Aspose::Cells::Cloud
