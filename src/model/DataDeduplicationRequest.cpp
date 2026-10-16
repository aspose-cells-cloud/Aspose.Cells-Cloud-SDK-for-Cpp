#include "aspose/cells/cloud/model/DataDeduplicationRequest.h"
#include "aspose/cells/cloud/model/DeduplicationRegion.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataDeduplicationRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_file) j["File"] = *_file;
    if (_deduplicationRegion) j["DeduplicationRegion"] = *_deduplicationRegion;
    if (!_outFileFormat.empty()) j["OutFileFormat"] = _outFileFormat;
    if (_checkExcelRestriction.has_value()) j["CheckExcelRestriction"] = _checkExcelRestriction.value();
    if (!_region.empty()) j["Region"] = _region;
    return j;
}

void to_json(nlohmann::json& j, const DataDeduplicationRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataDeduplicationRequest& v) {
    if (j.contains("File") && !j["File"].is_null()) v.SetFile(std::make_shared<FileInfo>(j["File"].get<FileInfo>()));
    if (j.contains("DeduplicationRegion") && !j["DeduplicationRegion"].is_null()) v.SetDeduplicationRegion(std::make_shared<DeduplicationRegion>(j["DeduplicationRegion"].get<DeduplicationRegion>()));
    if (j.contains("OutFileFormat") && !j["OutFileFormat"].is_null()) v.SetOutFileFormat(j["OutFileFormat"].get<std::string>());
    if (j.contains("CheckExcelRestriction") && !j["CheckExcelRestriction"].is_null()) v.SetCheckExcelRestriction(j["CheckExcelRestriction"].get<bool>());
    if (j.contains("Region") && !j["Region"].is_null()) v.SetRegion(j["Region"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
