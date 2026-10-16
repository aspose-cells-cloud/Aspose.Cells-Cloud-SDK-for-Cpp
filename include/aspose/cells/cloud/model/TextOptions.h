#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/Font.h"

namespace Aspose::Cells::Cloud {

class CellsColor;
class FillFormat;
class LineFormat;
class ShadowEffect;

/// TextOptions Represents the text options.
class TextOptions : public Font {
public:
    virtual ~TextOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents fill format.
    std::shared_ptr<FillFormat> GetFill() const { return _fill; }
    void SetFill(std::shared_ptr<FillFormat> value) { _fill = std::move(value); }

    /// Represents kerning.
    const std::optional<double>& GetKerning() const { return _kerning; }
    void SetKerning(std::optional<double> value) { _kerning = std::move(value); }
    void SetKerning(double value) { _kerning = value; }

    /// Represents outline format.
    std::shared_ptr<LineFormat> GetOutline() const { return _outline; }
    void SetOutline(std::shared_ptr<LineFormat> value) { _outline = std::move(value); }

    /// Represents shadow effect.
    std::shared_ptr<ShadowEffect> GetShadow() const { return _shadow; }
    void SetShadow(std::shared_ptr<ShadowEffect> value) { _shadow = std::move(value); }

    /// Represents spacing.
    const std::optional<double>& GetSpacing() const { return _spacing; }
    void SetSpacing(std::optional<double> value) { _spacing = std::move(value); }
    void SetSpacing(double value) { _spacing = value; }

    /// Represents under line color.
    std::shared_ptr<CellsColor> GetUnderlineColor() const { return _underlineColor; }
    void SetUnderlineColor(std::shared_ptr<CellsColor> value) { _underlineColor = std::move(value); }

private:
    std::shared_ptr<FillFormat> _fill;
    std::optional<double> _kerning;
    std::shared_ptr<LineFormat> _outline;
    std::shared_ptr<ShadowEffect> _shadow;
    std::optional<double> _spacing;
    std::shared_ptr<CellsColor> _underlineColor;
};

void to_json(nlohmann::json& j, const TextOptions& v);
void from_json(const nlohmann::json& j, TextOptions& v);

} // namespace Aspose::Cells::Cloud
