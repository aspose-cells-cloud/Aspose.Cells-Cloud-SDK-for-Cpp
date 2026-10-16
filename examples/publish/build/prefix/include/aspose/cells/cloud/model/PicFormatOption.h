#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// PicFormatOption Represents picture format option
class PicFormatOption {
public:
    virtual ~PicFormatOption() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the picture fill type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Gets or sets how many the picture stack and scale with.
    const std::optional<double>& GetScale() const { return _scale; }
    void SetScale(std::optional<double> value) { _scale = std::move(value); }
    void SetScale(double value) { _scale = value; }

    /// Gets or sets the left offset for stretching picture.
    const std::optional<double>& GetLeft() const { return _left; }
    void SetLeft(std::optional<double> value) { _left = std::move(value); }
    void SetLeft(double value) { _left = value; }

    /// Gets or sets the right offset for stretching picture.
    const std::optional<double>& GetRight() const { return _right; }
    void SetRight(std::optional<double> value) { _right = std::move(value); }
    void SetRight(double value) { _right = value; }

    /// Gets or sets the top offset for stretching picture.
    const std::optional<double>& GetTop() const { return _top; }
    void SetTop(std::optional<double> value) { _top = std::move(value); }
    void SetTop(double value) { _top = value; }

    /// Gets or sets the bottom offset for stretching picture.
    const std::optional<double>& GetBottom() const { return _bottom; }
    void SetBottom(std::optional<double> value) { _bottom = std::move(value); }
    void SetBottom(double value) { _bottom = value; }

private:
    std::string _type;
    std::optional<double> _scale;
    std::optional<double> _left;
    std::optional<double> _right;
    std::optional<double> _top;
    std::optional<double> _bottom;
};

void to_json(nlohmann::json& j, const PicFormatOption& v);
void from_json(const nlohmann::json& j, PicFormatOption& v);

} // namespace Aspose::Cells::Cloud
