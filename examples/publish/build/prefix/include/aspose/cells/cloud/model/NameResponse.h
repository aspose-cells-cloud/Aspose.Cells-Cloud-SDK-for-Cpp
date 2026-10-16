#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Name;

/// NameResponse Represents the Name Response.
class NameResponse : public CellsCloudResponse {
public:
    virtual ~NameResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property that allows getting and setting a value of type "Name".
    std::shared_ptr<Name> GetName() const { return _name; }
    void SetName(std::shared_ptr<Name> value) { _name = std::move(value); }

private:
    std::shared_ptr<Name> _name;
};

void to_json(nlohmann::json& j, const NameResponse& v);
void from_json(const nlohmann::json& j, NameResponse& v);

} // namespace Aspose::Cells::Cloud
