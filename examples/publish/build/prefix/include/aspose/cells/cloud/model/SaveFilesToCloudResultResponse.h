#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class SaveFilesToCloudResult;

/// SaveFilesToCloudResultResponse Represents the SaveFilesToCloudResult Response.
class SaveFilesToCloudResultResponse : public CellsCloudResponse {
public:
    virtual ~SaveFilesToCloudResultResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property: SaveFilesToCloudResult that allows getting and setting an object of type SaveFilesToCloudResult.
    std::shared_ptr<SaveFilesToCloudResult> GetSaveFilesToCloudResult() const { return _saveFilesToCloudResult; }
    void SetSaveFilesToCloudResult(std::shared_ptr<SaveFilesToCloudResult> value) { _saveFilesToCloudResult = std::move(value); }

private:
    std::shared_ptr<SaveFilesToCloudResult> _saveFilesToCloudResult;
};

void to_json(nlohmann::json& j, const SaveFilesToCloudResultResponse& v);
void from_json(const nlohmann::json& j, SaveFilesToCloudResultResponse& v);

} // namespace Aspose::Cells::Cloud
