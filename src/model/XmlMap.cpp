#include "aspose/cells/cloud/model/XmlMap.h"
#include "aspose/cells/cloud/model/XmlDataBinding.h"

namespace Aspose::Cells::Cloud {

nlohmann::json XmlMap::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (!_rootElementName.empty()) j["RootElementName"] = _rootElementName;
    if (_dataBinding) j["DataBinding"] = *_dataBinding;
    return j;
}

void to_json(nlohmann::json& j, const XmlMap& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, XmlMap& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("RootElementName") && !j["RootElementName"].is_null()) v.SetRootElementName(j["RootElementName"].get<std::string>());
    if (j.contains("DataBinding") && !j["DataBinding"].is_null()) v.SetDataBinding(std::make_shared<XmlDataBinding>(j["DataBinding"].get<XmlDataBinding>()));
}

} // namespace Aspose::Cells::Cloud
