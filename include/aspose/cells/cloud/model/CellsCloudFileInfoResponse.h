#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class CellsCloudFileInfo;

/// CellsCloudFileInfoResponse Represents the CellsCloudFileInfo Response.
class CellsCloudFileInfoResponse : public CellsCloudResponse {
public:
    virtual ~CellsCloudFileInfoResponse() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<CellsCloudFileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<CellsCloudFileInfo> value) { _fileInfo = std::move(value); }

private:
    std::shared_ptr<CellsCloudFileInfo> _fileInfo;
};

void to_json(nlohmann::json& j, const CellsCloudFileInfoResponse& v);
void from_json(const nlohmann::json& j, CellsCloudFileInfoResponse& v);

} // namespace Aspose::Cells::Cloud
