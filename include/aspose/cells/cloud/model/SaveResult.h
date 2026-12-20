#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/CellsCloudFileInfo.h"

namespace Aspose::Cells::Cloud {

/// SaveResult Represents save result.
class SaveResult {
public:
    virtual ~SaveResult() = default;
    virtual nlohmann::json ToJson() const;
    const std::vector<CellsCloudFileInfo>& GetDocuments() const { return _documents; }
    void SetDocuments(std::vector<CellsCloudFileInfo> value) { _documents = std::move(value); }

private:
    std::vector<CellsCloudFileInfo> _documents;
};

void to_json(nlohmann::json& j, const SaveResult& v);
void from_json(const nlohmann::json& j, SaveResult& v);

} // namespace Aspose::Cells::Cloud
