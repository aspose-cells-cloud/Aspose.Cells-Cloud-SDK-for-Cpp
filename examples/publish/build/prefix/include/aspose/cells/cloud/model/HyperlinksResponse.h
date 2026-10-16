#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Hyperlinks;

/// HyperlinksResponse Represents the Hyperlinks Response.
class HyperlinksResponse : public CellsCloudResponse {
public:
    virtual ~HyperlinksResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named "Hyperlinks" of type Hyperlinks which can be accessed and modified.
    std::shared_ptr<Hyperlinks> GetHyperlinks() const { return _hyperlinks; }
    void SetHyperlinks(std::shared_ptr<Hyperlinks> value) { _hyperlinks = std::move(value); }

private:
    std::shared_ptr<Hyperlinks> _hyperlinks;
};

void to_json(nlohmann::json& j, const HyperlinksResponse& v);
void from_json(const nlohmann::json& j, HyperlinksResponse& v);

} // namespace Aspose::Cells::Cloud
