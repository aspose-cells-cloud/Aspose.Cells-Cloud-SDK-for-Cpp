#include "aspose/cells/cloud/model/ImportXMLRequest.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/ImportPosition.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ImportXMLRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_xMLFileSource) j["XMLFileSource"] = *_xMLFileSource;
    if (_importPosition) j["ImportPosition"] = *_importPosition;
    if (!_xMLContent.empty()) j["XMLContent"] = _xMLContent;
    return j;
}

void to_json(nlohmann::json& j, const ImportXMLRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ImportXMLRequest& v) {
    if (j.contains("XMLFileSource") && !j["XMLFileSource"].is_null()) v.SetXMLFileSource(std::make_shared<DataSource>(j["XMLFileSource"].get<DataSource>()));
    if (j.contains("ImportPosition") && !j["ImportPosition"].is_null()) v.SetImportPosition(std::make_shared<ImportPosition>(j["ImportPosition"].get<ImportPosition>()));
    if (j.contains("XMLContent") && !j["XMLContent"].is_null()) v.SetXMLContent(j["XMLContent"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
