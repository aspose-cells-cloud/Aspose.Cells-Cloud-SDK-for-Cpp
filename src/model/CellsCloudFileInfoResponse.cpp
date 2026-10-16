#include "aspose/cells/cloud/model/CellsCloudFileInfoResponse.h"
#include "aspose/cells/cloud/model/CellsCloudFileInfo.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsCloudFileInfoResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    return j;
}

void to_json(nlohmann::json& j, const CellsCloudFileInfoResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsCloudFileInfoResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<CellsCloudFileInfo>(j["FileInfo"].get<CellsCloudFileInfo>()));
}

} // namespace Aspose::Cells::Cloud
