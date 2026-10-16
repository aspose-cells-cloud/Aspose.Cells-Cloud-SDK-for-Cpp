#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/PageSection.h"

namespace Aspose::Cells::Cloud {

/// PageSectionsResponse Represents the PageSections Response.
class PageSectionsResponse : public CellsCloudResponse {
public:
    virtual ~PageSectionsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named PageSections of type List PageSection  to store a collection of PageSection objects.
    const std::vector<PageSection>& GetPageSections() const { return _pageSections; }
    void SetPageSections(std::vector<PageSection> value) { _pageSections = std::move(value); }

private:
    std::vector<PageSection> _pageSections;
};

void to_json(nlohmann::json& j, const PageSectionsResponse& v);
void from_json(const nlohmann::json& j, PageSectionsResponse& v);

} // namespace Aspose::Cells::Cloud
