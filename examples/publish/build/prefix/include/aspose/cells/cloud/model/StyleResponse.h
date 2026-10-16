#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Style;

/// StyleResponse Represents the Style Response.
class StyleResponse : public CellsCloudResponse {
public:
    virtual ~StyleResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "Style" of type "Style" is defined with both getter and setter methods.
    std::shared_ptr<Style> GetStyle() const { return _style; }
    void SetStyle(std::shared_ptr<Style> value) { _style = std::move(value); }

private:
    std::shared_ptr<Style> _style;
};

void to_json(nlohmann::json& j, const StyleResponse& v);
void from_json(const nlohmann::json& j, StyleResponse& v);

} // namespace Aspose::Cells::Cloud
