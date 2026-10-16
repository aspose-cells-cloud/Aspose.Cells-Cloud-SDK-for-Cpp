#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class Font;

/// LegendEntry Represents a legend entry in a chart legend.
class LegendEntry : public LinkElement {
public:
    virtual ~LegendEntry() = default;
    virtual nlohmann::json ToJson() const;
    /// True if the text in the object changes font size when the object size changes. The default value is True.
    const std::optional<bool>& GetAutoScaleFont() const { return _autoScaleFont; }
    void SetAutoScaleFont(std::optional<bool> value) { _autoScaleFont = std::move(value); }
    void SetAutoScaleFont(bool value) { _autoScaleFont = value; }

    /// Gets and sets the display mode of the background
    const std::string& GetBackgroundMode() const { return _backgroundMode; }
    void SetBackgroundMode(const std::string& value) { _backgroundMode = value; }

    /// Gets a  object of the specified ChartFrame object.
    std::shared_ptr<Font> GetFont() const { return _font; }
    void SetFont(std::shared_ptr<Font> value) { _font = std::move(value); }

    /// Gets and sets whether the legend entry is deleted.
    const std::optional<bool>& GetIsDeleted() const { return _isDeleted; }
    void SetIsDeleted(std::optional<bool> value) { _isDeleted = std::move(value); }
    void SetIsDeleted(bool value) { _isDeleted = value; }

private:
    std::optional<bool> _autoScaleFont;
    std::string _backgroundMode;
    std::shared_ptr<Font> _font;
    std::optional<bool> _isDeleted;
};

void to_json(nlohmann::json& j, const LegendEntry& v);
void from_json(const nlohmann::json& j, LegendEntry& v);

} // namespace Aspose::Cells::Cloud
