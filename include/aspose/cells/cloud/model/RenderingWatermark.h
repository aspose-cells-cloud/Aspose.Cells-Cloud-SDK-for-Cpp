#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud {

class RenderingFont;

/// RenderingWatermark Watermark for rendering.
class RenderingWatermark {
public:
    virtual ~RenderingWatermark() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<double>& GetRotation() const { return _rotation; }
    void SetRotation(std::optional<double> value) { _rotation = std::move(value); }
    void SetRotation(double value) { _rotation = value; }

    const std::optional<int32_t>& GetScaleToPagePercent() const { return _scaleToPagePercent; }
    void SetScaleToPagePercent(std::optional<int32_t> value) { _scaleToPagePercent = std::move(value); }
    void SetScaleToPagePercent(int32_t value) { _scaleToPagePercent = value; }

    const std::optional<double>& GetOpacity() const { return _opacity; }
    void SetOpacity(std::optional<double> value) { _opacity = std::move(value); }
    void SetOpacity(double value) { _opacity = value; }

    const std::optional<bool>& GetIsBackground() const { return _isBackground; }
    void SetIsBackground(std::optional<bool> value) { _isBackground = std::move(value); }
    void SetIsBackground(bool value) { _isBackground = value; }

    const std::string& GetText() const { return _text; }
    void SetText(const std::string& value) { _text = value; }

    std::shared_ptr<RenderingFont> GetFont() const { return _font; }
    void SetFont(std::shared_ptr<RenderingFont> value) { _font = std::move(value); }

    const std::vector<uint8_t>& GetImage() const { return _image; }
    void SetImage(std::vector<uint8_t> value) { _image = std::move(value); }

    const std::string& GetHAlignment() const { return _hAlignment; }
    void SetHAlignment(const std::string& value) { _hAlignment = value; }

    const std::string& GetVAlignment() const { return _vAlignment; }
    void SetVAlignment(const std::string& value) { _vAlignment = value; }

    const std::optional<double>& GetOffsetX() const { return _offsetX; }
    void SetOffsetX(std::optional<double> value) { _offsetX = std::move(value); }
    void SetOffsetX(double value) { _offsetX = value; }

    const std::optional<double>& GetOffsetY() const { return _offsetY; }
    void SetOffsetY(std::optional<double> value) { _offsetY = std::move(value); }
    void SetOffsetY(double value) { _offsetY = value; }

private:
    std::optional<double> _rotation;
    std::optional<int32_t> _scaleToPagePercent;
    std::optional<double> _opacity;
    std::optional<bool> _isBackground;
    std::string _text;
    std::shared_ptr<RenderingFont> _font;
    std::vector<uint8_t> _image;
    std::string _hAlignment;
    std::string _vAlignment;
    std::optional<double> _offsetX;
    std::optional<double> _offsetY;
};

void to_json(nlohmann::json& j, const RenderingWatermark& v);
void from_json(const nlohmann::json& j, RenderingWatermark& v);

} // namespace Aspose::Cells::Cloud
