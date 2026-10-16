#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/CellsCloudFileInfo.h"

namespace Aspose::Cells::Cloud {

/// SplitResult Represents the result of the file split.
class SplitResult {
public:
    virtual ~SplitResult() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents cells cloud file information.
    const std::vector<CellsCloudFileInfo>& GetDocuments() const { return _documents; }
    void SetDocuments(std::vector<CellsCloudFileInfo> value) { _documents = std::move(value); }

private:
    std::vector<CellsCloudFileInfo> _documents;
};

void to_json(nlohmann::json& j, const SplitResult& v);
void from_json(const nlohmann::json& j, SplitResult& v);

} // namespace Aspose::Cells::Cloud
