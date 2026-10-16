#include "aspose/cells/cloud/model/DataTransformationRequest.h"
#include "aspose/cells/cloud/model/AppliedStep.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"
#include "aspose/cells/cloud/model/LoadData.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataTransformationRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_loadData) j["LoadData"] = *_loadData;
    if (!_appliedSteps.empty()) j["AppliedSteps"] = _appliedSteps;
    if (!_region.empty()) j["Region"] = _region;
    if (!_outFormat.empty()) j["OutFormat"] = _outFormat;
    return j;
}

void to_json(nlohmann::json& j, const DataTransformationRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataTransformationRequest& v) {
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("LoadData") && !j["LoadData"].is_null()) v.SetLoadData(std::make_shared<LoadData>(j["LoadData"].get<LoadData>()));
    if (j.contains("AppliedSteps") && !j["AppliedSteps"].is_null()) v.SetAppliedSteps(j["AppliedSteps"].get<std::vector<AppliedStep>>());
    if (j.contains("Region") && !j["Region"].is_null()) v.SetRegion(j["Region"].get<std::string>());
    if (j.contains("OutFormat") && !j["OutFormat"].is_null()) v.SetOutFormat(j["OutFormat"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
