#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Color;
class Link;

/// Picture Encapsulates the object that represents a single picture in a spreadsheet.
class Picture : public Shape {
public:
    virtual ~Picture() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents the  of the border line of a picture.
    std::shared_ptr<Color> GetBorderLineColor() const { return _borderLineColor; }
    void SetBorderLineColor(std::shared_ptr<Color> value) { _borderLineColor = std::move(value); }

    /// Gets or sets the weight of the border line of a picture in units of pt.
    const std::optional<double>& GetBorderWeight() const { return _borderWeight; }
    void SetBorderWeight(std::optional<double> value) { _borderWeight = std::move(value); }
    void SetBorderWeight(double value) { _borderWeight = value; }

    /// Gets the original height of the picture.
    const std::optional<int32_t>& GetOriginalHeight() const { return _originalHeight; }
    void SetOriginalHeight(std::optional<int32_t> value) { _originalHeight = std::move(value); }
    void SetOriginalHeight(int32_t value) { _originalHeight = value; }

    /// Gets the original width of the picture.
    const std::optional<int32_t>& GetOriginalWidth() const { return _originalWidth; }
    void SetOriginalWidth(std::optional<int32_t> value) { _originalWidth = std::move(value); }
    void SetOriginalWidth(int32_t value) { _originalWidth = value; }

    /// This class has a property called "ImageFormat" that allows getting and setting a string value.
    const std::string& GetImageFormat() const { return _imageFormat; }
    void SetImageFormat(const std::string& value) { _imageFormat = value; }

    /// Gets or sets the path and name of the source file for the linked image.
    const std::string& GetSourceFullName() const { return _sourceFullName; }
    void SetSourceFullName(const std::string& value) { _sourceFullName = value; }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::shared_ptr<Color> _borderLineColor;
    std::optional<double> _borderWeight;
    std::optional<int32_t> _originalHeight;
    std::optional<int32_t> _originalWidth;
    std::string _imageFormat;
    std::string _sourceFullName;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const Picture& v);
void from_json(const nlohmann::json& j, Picture& v);

} // namespace Aspose::Cells::Cloud
