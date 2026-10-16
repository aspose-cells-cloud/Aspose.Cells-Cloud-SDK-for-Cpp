#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Oval;

/// OvalResponse Represents the Oval Response.
class OvalResponse : public CellsCloudResponse {
public:
    virtual ~OvalResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property called "Shape" of type "Oval" with both get and set accessors.
    std::shared_ptr<Oval> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<Oval> value) { _shape = std::move(value); }

private:
    std::shared_ptr<Oval> _shape;
};

void to_json(nlohmann::json& j, const OvalResponse& v);
void from_json(const nlohmann::json& j, OvalResponse& v);

} // namespace Aspose::Cells::Cloud
