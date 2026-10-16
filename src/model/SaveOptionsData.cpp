#include "aspose/cells/cloud/model/SaveOptionsData.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SaveOptionsData::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_saveOptions) j["SaveOptions"] = *_saveOptions;
    if (!_filename.empty()) j["Filename"] = _filename;
    if (!_storageName.empty()) j["StorageName"] = _storageName;
    return j;
}

void to_json(nlohmann::json& j, const SaveOptionsData& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SaveOptionsData& v) {
    if (j.contains("SaveOptions") && !j["SaveOptions"].is_null()) v.SetSaveOptions(std::make_shared<SaveOptions>(j["SaveOptions"].get<SaveOptions>()));
    if (j.contains("Filename") && !j["Filename"].is_null()) v.SetFilename(j["Filename"].get<std::string>());
    if (j.contains("StorageName") && !j["StorageName"].is_null()) v.SetStorageName(j["StorageName"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
