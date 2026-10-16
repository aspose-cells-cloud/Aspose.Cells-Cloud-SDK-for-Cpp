#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/Link.h"

namespace Aspose::Cells::Cloud {

class LinkElement;

/// Workbook Represents a root object to create an Excel spreadsheet.
class Workbook {
public:
    virtual ~Workbook() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the current file name.
    const std::string& GetFileName() const { return _fileName; }
    void SetFileName(const std::string& value) { _fileName = value; }

    /// A property of type List Link  named Links is specified to be serialized as an XmlElement with the tag "link".
    const std::vector<Link>& GetLinks() const { return _links; }
    void SetLinks(std::vector<Link> value) { _links = std::move(value); }

    /// Gets the  collection in the spreadsheet.
    std::shared_ptr<LinkElement> GetWorksheets() const { return _worksheets; }
    void SetWorksheets(std::shared_ptr<LinkElement> value) { _worksheets = std::move(value); }

    /// Gets or sets the default  object of the workbook.
    std::shared_ptr<LinkElement> GetDefaultStyle() const { return _defaultStyle; }
    void SetDefaultStyle(std::shared_ptr<LinkElement> value) { _defaultStyle = std::move(value); }

    std::shared_ptr<LinkElement> GetDocumentProperties() const { return _documentProperties; }
    void SetDocumentProperties(std::shared_ptr<LinkElement> value) { _documentProperties = std::move(value); }

    std::shared_ptr<LinkElement> GetNames() const { return _names; }
    void SetNames(std::shared_ptr<LinkElement> value) { _names = std::move(value); }

    /// Represents the workbook settings.
    std::shared_ptr<LinkElement> GetSettings() const { return _settings; }
    void SetSettings(std::shared_ptr<LinkElement> value) { _settings = std::move(value); }

    const std::string& GetIsWriteProtected() const { return _isWriteProtected; }
    void SetIsWriteProtected(const std::string& value) { _isWriteProtected = value; }

    const std::string& GetIsProtected() const { return _isProtected; }
    void SetIsProtected(const std::string& value) { _isProtected = value; }

    const std::string& GetIsEncryption() const { return _isEncryption; }
    void SetIsEncryption(const std::string& value) { _isEncryption = value; }

    const std::string& GetPassword() const { return _password; }
    void SetPassword(const std::string& value) { _password = value; }

private:
    std::string _fileName;
    std::vector<Link> _links;
    std::shared_ptr<LinkElement> _worksheets;
    std::shared_ptr<LinkElement> _defaultStyle;
    std::shared_ptr<LinkElement> _documentProperties;
    std::shared_ptr<LinkElement> _names;
    std::shared_ptr<LinkElement> _settings;
    std::string _isWriteProtected;
    std::string _isProtected;
    std::string _isEncryption;
    std::string _password;
};

void to_json(nlohmann::json& j, const Workbook& v);
void from_json(const nlohmann::json& j, Workbook& v);

} // namespace Aspose::Cells::Cloud
