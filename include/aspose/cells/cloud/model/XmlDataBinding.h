#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// XmlDataBinding Represents Xml Data Binding information.
class XmlDataBinding {
public:
    virtual ~XmlDataBinding() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets source url of this data binding.
    const std::string& GetUrl() const { return _url; }
    void SetUrl(const std::string& value) { _url = value; }

private:
    std::string _url;
};

void to_json(nlohmann::json& j, const XmlDataBinding& v);
void from_json(const nlohmann::json& j, XmlDataBinding& v);

} // namespace Aspose::Cells::Cloud
