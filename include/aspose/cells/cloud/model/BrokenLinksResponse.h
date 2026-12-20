#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/BrokenLink.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

/// BrokenLinksResponse Represents the response containing a list of broken external links found in a workbook.
class BrokenLinksResponse : public CellsCloudResponse {
public:
    virtual ~BrokenLinksResponse() = default;
    virtual nlohmann::json ToJson() const;
    const std::vector<BrokenLink>& GetBrokenLinks() const { return _brokenLinks; }
    void SetBrokenLinks(std::vector<BrokenLink> value) { _brokenLinks = std::move(value); }

private:
    std::vector<BrokenLink> _brokenLinks;
};

void to_json(nlohmann::json& j, const BrokenLinksResponse& v);
void from_json(const nlohmann::json& j, BrokenLinksResponse& v);

} // namespace Aspose::Cells::Cloud
