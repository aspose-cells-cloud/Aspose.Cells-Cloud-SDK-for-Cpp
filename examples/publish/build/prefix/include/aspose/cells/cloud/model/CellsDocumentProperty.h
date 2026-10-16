#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// CellsDocumentProperty Cells document property.
class CellsDocumentProperty {
public:
    virtual ~CellsDocumentProperty() = default;
    virtual nlohmann::json ToJson() const;
    /// Returns the name of the property.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Gets or sets the value of the property.
    const std::string& GetValue() const { return _value; }
    void SetValue(const std::string& value) { _value = value; }

    /// Indicates whether this property is linked to content
    const std::string& GetIsLinkedToContent() const { return _isLinkedToContent; }
    void SetIsLinkedToContent(const std::string& value) { _isLinkedToContent = value; }

    /// The linked content source.
    const std::string& GetSource() const { return _source; }
    void SetSource(const std::string& value) { _source = value; }

    /// Gets the data type of the property.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Returns true if this property does not have a name in the OLE2 storage and a unique name was generated only for the public API.
    const std::string& GetIsGeneratedName() const { return _isGeneratedName; }
    void SetIsGeneratedName(const std::string& value) { _isGeneratedName = value; }

private:
    std::string _name;
    std::string _value;
    std::string _isLinkedToContent;
    std::string _source;
    std::string _type;
    std::string _isGeneratedName;
};

void to_json(nlohmann::json& j, const CellsDocumentProperty& v);
void from_json(const nlohmann::json& j, CellsDocumentProperty& v);

} // namespace Aspose::Cells::Cloud
