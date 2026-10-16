#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/TaskRunResult.h"

namespace Aspose::Cells::Cloud {

/// SaveFilesToCloudResult Represents save file to cloud result.
class SaveFilesToCloudResult : public TaskRunResult {
public:
    virtual ~SaveFilesToCloudResult() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named SavedFiles of type List Link.
    const std::vector<Link>& GetSavedFiles() const { return _savedFiles; }
    void SetSavedFiles(std::vector<Link> value) { _savedFiles = std::move(value); }

private:
    std::vector<Link> _savedFiles;
};

void to_json(nlohmann::json& j, const SaveFilesToCloudResult& v);
void from_json(const nlohmann::json& j, SaveFilesToCloudResult& v);

} // namespace Aspose::Cells::Cloud
