#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class SplitResult;

/// SplitResultResponse Represents the SplitResult Response.
class SplitResultResponse : public CellsCloudResponse {
public:
    virtual ~SplitResultResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the splitting result.
    std::shared_ptr<SplitResult> GetResult() const { return _result; }
    void SetResult(std::shared_ptr<SplitResult> value) { _result = std::move(value); }

private:
    std::shared_ptr<SplitResult> _result;
};

void to_json(nlohmann::json& j, const SplitResultResponse& v);
void from_json(const nlohmann::json& j, SplitResultResponse& v);

} // namespace Aspose::Cells::Cloud
