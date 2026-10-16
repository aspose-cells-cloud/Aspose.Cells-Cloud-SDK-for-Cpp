#include "aspose/cells/cloud/model/DeleteIncompleteRowsRequest.h"
#include "aspose/cells/cloud/model/FileInfo.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DeleteIncompleteRowsRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_file) j["File"] = *_file;
    if (!_outFileFormat.empty()) j["OutFileFormat"] = _outFileFormat;
    if (_checkExcelRestriction.has_value()) j["CheckExcelRestriction"] = _checkExcelRestriction.value();
    if (!_region.empty()) j["Region"] = _region;
    if (!_ranges.empty()) j["Ranges"] = _ranges;
    return j;
}

void to_json(nlohmann::json& j, const DeleteIncompleteRowsRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DeleteIncompleteRowsRequest& v) {
    if (j.contains("File") && !j["File"].is_null()) v.SetFile(std::make_shared<FileInfo>(j["File"].get<FileInfo>()));
    if (j.contains("OutFileFormat") && !j["OutFileFormat"].is_null()) v.SetOutFileFormat(j["OutFileFormat"].get<std::string>());
    if (j.contains("CheckExcelRestriction") && !j["CheckExcelRestriction"].is_null()) v.SetCheckExcelRestriction(j["CheckExcelRestriction"].get<bool>());
    if (j.contains("Region") && !j["Region"].is_null()) v.SetRegion(j["Region"].get<std::string>());
    if (j.contains("Ranges") && !j["Ranges"].is_null()) v.SetRanges(j["Ranges"].get<std::vector<Range>>());
}

} // namespace Aspose::Cells::Cloud
