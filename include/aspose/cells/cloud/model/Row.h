#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Row Represents a single row in a worksheet.
class Row : public LinkElement {
public:
    virtual ~Row() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the group level of the row.
    const std::optional<int32_t>& GetGroupLevel() const { return _groupLevel; }
    void SetGroupLevel(std::optional<int32_t> value) { _groupLevel = std::move(value); }
    void SetGroupLevel(int32_t value) { _groupLevel = value; }

    /// Gets and sets the row height in unit of Points.
    const std::optional<double>& GetHeight() const { return _height; }
    void SetHeight(std::optional<double> value) { _height = std::move(value); }
    void SetHeight(double value) { _height = value; }

    /// Gets the index of this row.
    const std::optional<int32_t>& GetIndex() const { return _index; }
    void SetIndex(std::optional<int32_t> value) { _index = std::move(value); }
    void SetIndex(int32_t value) { _index = value; }

    /// Indicates whether the row contains any data
    const std::optional<bool>& GetIsBlank() const { return _isBlank; }
    void SetIsBlank(std::optional<bool> value) { _isBlank = std::move(value); }
    void SetIsBlank(bool value) { _isBlank = value; }

    /// Indicates that row height and default font height matches.
    const std::optional<bool>& GetIsHeightMatched() const { return _isHeightMatched; }
    void SetIsHeightMatched(std::optional<bool> value) { _isHeightMatched = std::move(value); }
    void SetIsHeightMatched(bool value) { _isHeightMatched = value; }

    /// Indicates whether the row is hidden.
    const std::optional<bool>& GetIsHidden() const { return _isHidden; }
    void SetIsHidden(std::optional<bool> value) { _isHidden = std::move(value); }
    void SetIsHidden(bool value) { _isHidden = value; }

    /// Represents the style of this row.
    std::shared_ptr<LinkElement> GetStyle() const { return _style; }
    void SetStyle(std::shared_ptr<LinkElement> value) { _style = std::move(value); }

private:
    std::optional<int32_t> _groupLevel;
    std::optional<double> _height;
    std::optional<int32_t> _index;
    std::optional<bool> _isBlank;
    std::optional<bool> _isHeightMatched;
    std::optional<bool> _isHidden;
    std::shared_ptr<LinkElement> _style;
};

void to_json(nlohmann::json& j, const Row& v);
void from_json(const nlohmann::json& j, Row& v);

} // namespace Aspose::Cells::Cloud
