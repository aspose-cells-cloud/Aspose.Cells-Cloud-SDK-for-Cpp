#include "aspose/cells/cloud/model/FilesUploadResult.h"
#include "aspose/cells/cloud/model/Error.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FilesUploadResult::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_uploaded.empty()) j["Uploaded"] = _uploaded;
    if (!_errors.empty()) j["Errors"] = _errors;
    return j;
}

void to_json(nlohmann::json& j, const FilesUploadResult& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FilesUploadResult& v) {
    if (j.contains("Uploaded") && !j["Uploaded"].is_null()) v.SetUploaded(j["Uploaded"].get<std::vector<std::string>>());
    if (j.contains("Errors") && !j["Errors"].is_null()) v.SetErrors(j["Errors"].get<std::vector<Error>>());
}

} // namespace Aspose::Cells::Cloud
