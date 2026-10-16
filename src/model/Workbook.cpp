#include "aspose/cells/cloud/model/Workbook.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Workbook::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_fileName.empty()) j["FileName"] = _fileName;
    if (!_links.empty()) j["Links"] = _links;
    if (_worksheets) j["Worksheets"] = *_worksheets;
    if (_defaultStyle) j["DefaultStyle"] = *_defaultStyle;
    if (_documentProperties) j["DocumentProperties"] = *_documentProperties;
    if (_names) j["Names"] = *_names;
    if (_settings) j["Settings"] = *_settings;
    if (!_isWriteProtected.empty()) j["IsWriteProtected"] = _isWriteProtected;
    if (!_isProtected.empty()) j["IsProtected"] = _isProtected;
    if (!_isEncryption.empty()) j["IsEncryption"] = _isEncryption;
    if (!_password.empty()) j["Password"] = _password;
    return j;
}

void to_json(nlohmann::json& j, const Workbook& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Workbook& v) {
    if (j.contains("FileName") && !j["FileName"].is_null()) v.SetFileName(j["FileName"].get<std::string>());
    if (j.contains("Links") && !j["Links"].is_null()) v.SetLinks(j["Links"].get<std::vector<Link>>());
    if (j.contains("Worksheets") && !j["Worksheets"].is_null()) v.SetWorksheets(std::make_shared<LinkElement>(j["Worksheets"].get<LinkElement>()));
    if (j.contains("DefaultStyle") && !j["DefaultStyle"].is_null()) v.SetDefaultStyle(std::make_shared<LinkElement>(j["DefaultStyle"].get<LinkElement>()));
    if (j.contains("DocumentProperties") && !j["DocumentProperties"].is_null()) v.SetDocumentProperties(std::make_shared<LinkElement>(j["DocumentProperties"].get<LinkElement>()));
    if (j.contains("Names") && !j["Names"].is_null()) v.SetNames(std::make_shared<LinkElement>(j["Names"].get<LinkElement>()));
    if (j.contains("Settings") && !j["Settings"].is_null()) v.SetSettings(std::make_shared<LinkElement>(j["Settings"].get<LinkElement>()));
    if (j.contains("IsWriteProtected") && !j["IsWriteProtected"].is_null()) v.SetIsWriteProtected(j["IsWriteProtected"].get<std::string>());
    if (j.contains("IsProtected") && !j["IsProtected"].is_null()) v.SetIsProtected(j["IsProtected"].get<std::string>());
    if (j.contains("IsEncryption") && !j["IsEncryption"].is_null()) v.SetIsEncryption(j["IsEncryption"].get<std::string>());
    if (j.contains("Password") && !j["Password"].is_null()) v.SetPassword(j["Password"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
