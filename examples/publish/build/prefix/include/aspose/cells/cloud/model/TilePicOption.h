#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// TilePicOption Represents tile picture as texture.
class TilePicOption {
public:
    virtual ~TilePicOption() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the X offset for tiling picture.
    const std::optional<double>& GetOffsetX() const { return _offsetX; }
    void SetOffsetX(std::optional<double> value) { _offsetX = std::move(value); }
    void SetOffsetX(double value) { _offsetX = value; }

    /// Gets or sets the Y offset for tiling picture.
    const std::optional<double>& GetOffsetY() const { return _offsetY; }
    void SetOffsetY(std::optional<double> value) { _offsetY = std::move(value); }
    void SetOffsetY(double value) { _offsetY = value; }

    /// Gets or sets the X scale for tiling picture.
    const std::optional<double>& GetScaleX() const { return _scaleX; }
    void SetScaleX(std::optional<double> value) { _scaleX = std::move(value); }
    void SetScaleX(double value) { _scaleX = value; }

    /// Gets or sets the Y scale for tiling picture.
    const std::optional<double>& GetScaleY() const { return _scaleY; }
    void SetScaleY(std::optional<double> value) { _scaleY = std::move(value); }
    void SetScaleY(double value) { _scaleY = value; }

    /// Gets or sets the alignment for tiling.
    const std::string& GetAlignmentType() const { return _alignmentType; }
    void SetAlignmentType(const std::string& value) { _alignmentType = value; }

    /// Gets or sets the mirror type for tiling.
    const std::string& GetMirrorType() const { return _mirrorType; }
    void SetMirrorType(const std::string& value) { _mirrorType = value; }

private:
    std::optional<double> _offsetX;
    std::optional<double> _offsetY;
    std::optional<double> _scaleX;
    std::optional<double> _scaleY;
    std::string _alignmentType;
    std::string _mirrorType;
};

void to_json(nlohmann::json& j, const TilePicOption& v);
void from_json(const nlohmann::json& j, TilePicOption& v);

} // namespace Aspose::Cells::Cloud
