#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class SaveResult;

/// SaveResponse Represents the Save Response.
class SaveResponse : public CellsCloudResponse {
public:
    virtual ~SaveResponse() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<SaveResult> GetSaveResult() const { return _saveResult; }
    void SetSaveResult(std::shared_ptr<SaveResult> value) { _saveResult = std::move(value); }

private:
    std::shared_ptr<SaveResult> _saveResult;
};

void to_json(nlohmann::json& j, const SaveResponse& v);
void from_json(const nlohmann::json& j, SaveResponse& v);

} // namespace Aspose::Cells::Cloud
