#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Names;

/// NamesResponse Represents the Names Response.
class NamesResponse : public CellsCloudResponse {
public:
    virtual ~NamesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property: This property represents an XML element named "names" and holds a Names object.
    std::shared_ptr<Names> GetNames() const { return _names; }
    void SetNames(std::shared_ptr<Names> value) { _names = std::move(value); }

private:
    std::shared_ptr<Names> _names;
};

void to_json(nlohmann::json& j, const NamesResponse& v);
void from_json(const nlohmann::json& j, NamesResponse& v);

} // namespace Aspose::Cells::Cloud
