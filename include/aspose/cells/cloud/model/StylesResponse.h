#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Styles;

/// StylesResponse Represents the Styles Response.
class StylesResponse : public CellsCloudResponse {
public:
    virtual ~StylesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// collection of styles.
    std::shared_ptr<Styles> GetStyles() const { return _styles; }
    void SetStyles(std::shared_ptr<Styles> value) { _styles = std::move(value); }

private:
    std::shared_ptr<Styles> _styles;
};

void to_json(nlohmann::json& j, const StylesResponse& v);
void from_json(const nlohmann::json& j, StylesResponse& v);

} // namespace Aspose::Cells::Cloud
