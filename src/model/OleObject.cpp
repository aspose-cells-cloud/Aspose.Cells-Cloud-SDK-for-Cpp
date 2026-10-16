#include "aspose/cells/cloud/model/OleObject.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json OleObject::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (_displayAsIcon.has_value()) j["DisplayAsIcon"] = _displayAsIcon.value();
    if (!_fileFormatType.empty()) j["FileFormatType"] = _fileFormatType;
    if (!_imageSourceFullName.empty()) j["ImageSourceFullName"] = _imageSourceFullName;
    if (_isAutoSize.has_value()) j["IsAutoSize"] = _isAutoSize.value();
    if (_isLink.has_value()) j["IsLink"] = _isLink.value();
    if (!_progID.empty()) j["ProgID"] = _progID;
    if (!_sourceFullName.empty()) j["SourceFullName"] = _sourceFullName;
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const OleObject& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, OleObject& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("DisplayAsIcon") && !j["DisplayAsIcon"].is_null()) v.SetDisplayAsIcon(j["DisplayAsIcon"].get<bool>());
    if (j.contains("FileFormatType") && !j["FileFormatType"].is_null()) v.SetFileFormatType(j["FileFormatType"].get<std::string>());
    if (j.contains("ImageSourceFullName") && !j["ImageSourceFullName"].is_null()) v.SetImageSourceFullName(j["ImageSourceFullName"].get<std::string>());
    if (j.contains("IsAutoSize") && !j["IsAutoSize"].is_null()) v.SetIsAutoSize(j["IsAutoSize"].get<bool>());
    if (j.contains("IsLink") && !j["IsLink"].is_null()) v.SetIsLink(j["IsLink"].get<bool>());
    if (j.contains("ProgID") && !j["ProgID"].is_null()) v.SetProgID(j["ProgID"].get<std::string>());
    if (j.contains("SourceFullName") && !j["SourceFullName"].is_null()) v.SetSourceFullName(j["SourceFullName"].get<std::string>());
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
