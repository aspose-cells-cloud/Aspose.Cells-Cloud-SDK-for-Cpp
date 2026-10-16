#include "aspose/cells/cloud/model/DataCleansingRequest.h"
#include "aspose/cells/cloud/model/DataCleansing.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataCleansingRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_file) j["File"] = *_file;
    if (_checkExcelRestriction.has_value()) j["CheckExcelRestriction"] = _checkExcelRestriction.value();
    if (!_region.empty()) j["Region"] = _region;
    if (!_outFileFormat.empty()) j["OutFileFormat"] = _outFileFormat;
    if (_dataCleansing) j["DataCleansing"] = *_dataCleansing;
    return j;
}

void to_json(nlohmann::json& j, const DataCleansingRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataCleansingRequest& v) {
    if (j.contains("File") && !j["File"].is_null()) v.SetFile(std::make_shared<FileInfo>(j["File"].get<FileInfo>()));
    if (j.contains("CheckExcelRestriction") && !j["CheckExcelRestriction"].is_null()) v.SetCheckExcelRestriction(j["CheckExcelRestriction"].get<bool>());
    if (j.contains("Region") && !j["Region"].is_null()) v.SetRegion(j["Region"].get<std::string>());
    if (j.contains("OutFileFormat") && !j["OutFileFormat"].is_null()) v.SetOutFileFormat(j["OutFileFormat"].get<std::string>());
    if (j.contains("DataCleansing") && !j["DataCleansing"].is_null()) v.SetDataCleansing(std::make_shared<DataCleansing>(j["DataCleansing"].get<DataCleansing>()));
}

} // namespace Aspose::Cells::Cloud
