#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Column Represents a single column in a worksheet.
class Column : public LinkElement {
public:
    virtual ~Column() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the group level of the column.
    const std::optional<int32_t>& GetGroupLevel() const { return _groupLevel; }
    void SetGroupLevel(std::optional<int32_t> value) { _groupLevel = std::move(value); }
    void SetGroupLevel(int32_t value) { _groupLevel = value; }

    /// Gets the index of this column.
    const std::optional<int32_t>& GetIndex() const { return _index; }
    void SetIndex(std::optional<int32_t> value) { _index = std::move(value); }
    void SetIndex(int32_t value) { _index = value; }

    /// Indicates whether the column is hidden.
    const std::optional<bool>& GetIsHidden() const { return _isHidden; }
    void SetIsHidden(std::optional<bool> value) { _isHidden = std::move(value); }
    void SetIsHidden(bool value) { _isHidden = value; }

    /// Gets and sets the column width in unit of characters.
    const std::optional<double>& GetWidth() const { return _width; }
    void SetWidth(std::optional<double> value) { _width = std::move(value); }
    void SetWidth(double value) { _width = value; }

    /// Gets the style of this column.
    std::shared_ptr<LinkElement> GetStyle() const { return _style; }
    void SetStyle(std::shared_ptr<LinkElement> value) { _style = std::move(value); }

private:
    std::optional<int32_t> _groupLevel;
    std::optional<int32_t> _index;
    std::optional<bool> _isHidden;
    std::optional<double> _width;
    std::shared_ptr<LinkElement> _style;
};

void to_json(nlohmann::json& j, const Column& v);
void from_json(const nlohmann::json& j, Column& v);

} // namespace Aspose::Cells::Cloud
