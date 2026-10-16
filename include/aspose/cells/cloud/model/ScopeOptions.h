#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/ScopeItem.h"

namespace Aspose::Cells::Cloud {

/// ScopeOptions Specifies the range of cells within the worksheet where the spreadsheet operations will be performed. This parameter allows users to define the exact area to be processed, ensuring that operations are applied only to the designated cells.
class ScopeOptions {
public:
    virtual ~ScopeOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// ScopeOptionsType is a type that represents options or settings that are specific to a particular scope.
    const std::string& GetScope() const { return _scope; }
    void SetScope(const std::string& value) { _scope = value; }

    /// Specifies the designated work area within the worksheet where operations are to be performed.
    const std::vector<ScopeItem>& GetScopeItems() const { return _scopeItems; }
    void SetScopeItems(std::vector<ScopeItem> value) { _scopeItems = std::move(value); }

private:
    std::string _scope;
    std::vector<ScopeItem> _scopeItems;
};

void to_json(nlohmann::json& j, const ScopeOptions& v);
void from_json(const nlohmann::json& j, ScopeOptions& v);

} // namespace Aspose::Cells::Cloud
