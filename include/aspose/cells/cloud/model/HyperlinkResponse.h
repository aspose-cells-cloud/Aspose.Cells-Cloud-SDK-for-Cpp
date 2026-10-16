#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Hyperlink;

/// HyperlinkResponse Represents the Hyperlink Response.
class HyperlinkResponse : public CellsCloudResponse {
public:
    virtual ~HyperlinkResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property named "Hyperlink" of type Hyperlink with both getter and setter methods.
    std::shared_ptr<Hyperlink> GetHyperlink() const { return _hyperlink; }
    void SetHyperlink(std::shared_ptr<Hyperlink> value) { _hyperlink = std::move(value); }

private:
    std::shared_ptr<Hyperlink> _hyperlink;
};

void to_json(nlohmann::json& j, const HyperlinkResponse& v);
void from_json(const nlohmann::json& j, HyperlinkResponse& v);

} // namespace Aspose::Cells::Cloud
