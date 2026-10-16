#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class PageSetup;

/// PageSetupResponse Represents the PageSetup Response.
class PageSetupResponse : public CellsCloudResponse {
public:
    virtual ~PageSetupResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: The class has a public property named PageSetup of type PageSetup that can be accessed and modified.
    std::shared_ptr<PageSetup> GetPageSetup() const { return _pageSetup; }
    void SetPageSetup(std::shared_ptr<PageSetup> value) { _pageSetup = std::move(value); }

private:
    std::shared_ptr<PageSetup> _pageSetup;
};

void to_json(nlohmann::json& j, const PageSetupResponse& v);
void from_json(const nlohmann::json& j, PageSetupResponse& v);

} // namespace Aspose::Cells::Cloud
