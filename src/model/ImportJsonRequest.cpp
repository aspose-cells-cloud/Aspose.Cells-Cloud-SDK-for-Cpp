#include "aspose/cells/cloud/model/ImportJsonRequest.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/ImportPosition.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ImportJsonRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_jsonFileSource) j["JsonFileSource"] = *_jsonFileSource;
    if (_importPosition) j["ImportPosition"] = *_importPosition;
    if (!_jsonContent.empty()) j["JsonContent"] = _jsonContent;
    return j;
}

void to_json(nlohmann::json& j, const ImportJsonRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ImportJsonRequest& v) {
    if (j.contains("JsonFileSource") && !j["JsonFileSource"].is_null()) v.SetJsonFileSource(std::make_shared<DataSource>(j["JsonFileSource"].get<DataSource>()));
    if (j.contains("ImportPosition") && !j["ImportPosition"].is_null()) v.SetImportPosition(std::make_shared<ImportPosition>(j["ImportPosition"].get<ImportPosition>()));
    if (j.contains("JsonContent") && !j["JsonContent"].is_null()) v.SetJsonContent(j["JsonContent"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
