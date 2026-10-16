#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class XmlDataBinding;

/// XmlMap Represents Xml map information.
class XmlMap {
public:
    virtual ~XmlMap() = default;
    virtual nlohmann::json ToJson() const;
    /// Returns or sets the name of the object.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Gets root element name.
    const std::string& GetRootElementName() const { return _rootElementName; }
    void SetRootElementName(const std::string& value) { _rootElementName = value; }

    /// Gets an  of this map.
    std::shared_ptr<XmlDataBinding> GetDataBinding() const { return _dataBinding; }
    void SetDataBinding(std::shared_ptr<XmlDataBinding> value) { _dataBinding = std::move(value); }

private:
    std::string _name;
    std::string _rootElementName;
    std::shared_ptr<XmlDataBinding> _dataBinding;
};

void to_json(nlohmann::json& j, const XmlMap& v);
void from_json(const nlohmann::json& j, XmlMap& v);

} // namespace Aspose::Cells::Cloud
