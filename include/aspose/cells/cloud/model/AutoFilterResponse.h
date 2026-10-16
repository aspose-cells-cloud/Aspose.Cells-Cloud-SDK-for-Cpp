#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class AutoFilter;

/// AutoFilterResponse Represents the AutoFilter Response.
class AutoFilterResponse : public CellsCloudResponse {
public:
    virtual ~AutoFilterResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "AutoFilter" with a type of "AutoFilter" that can be read from and written to.
    std::shared_ptr<AutoFilter> GetAutoFilter() const { return _autoFilter; }
    void SetAutoFilter(std::shared_ptr<AutoFilter> value) { _autoFilter = std::move(value); }

private:
    std::shared_ptr<AutoFilter> _autoFilter;
};

void to_json(nlohmann::json& j, const AutoFilterResponse& v);
void from_json(const nlohmann::json& j, AutoFilterResponse& v);

} // namespace Aspose::Cells::Cloud
