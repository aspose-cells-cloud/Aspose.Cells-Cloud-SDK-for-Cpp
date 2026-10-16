#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

class PageSetup;

/// PageSetupOperateParameter Represents page setup operate parameter.
class PageSetupOperateParameter : public OperateParameter {
public:
    virtual ~PageSetupOperateParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents worksheet page setup.
    std::shared_ptr<PageSetup> GetPageSetup() const { return _pageSetup; }
    void SetPageSetup(std::shared_ptr<PageSetup> value) { _pageSetup = std::move(value); }

private:
    std::shared_ptr<PageSetup> _pageSetup;
};

void to_json(nlohmann::json& j, const PageSetupOperateParameter& v);
void from_json(const nlohmann::json& j, PageSetupOperateParameter& v);

} // namespace Aspose::Cells::Cloud
