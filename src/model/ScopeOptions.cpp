#include "aspose/cells/cloud/model/ScopeOptions.h"
#include "aspose/cells/cloud/model/ScopeItem.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ScopeOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_scope.empty()) j["Scope"] = _scope;
    if (!_scopeItems.empty()) j["ScopeItems"] = _scopeItems;
    return j;
}

void to_json(nlohmann::json& j, const ScopeOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ScopeOptions& v) {
    if (j.contains("Scope") && !j["Scope"].is_null()) v.SetScope(j["Scope"].get<std::string>());
    if (j.contains("ScopeItems") && !j["ScopeItems"].is_null()) v.SetScopeItems(j["ScopeItems"].get<std::vector<ScopeItem>>());
}

} // namespace Aspose::Cells::Cloud
