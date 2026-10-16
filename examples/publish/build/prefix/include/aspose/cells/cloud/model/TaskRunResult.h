#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/DataSource.h"

namespace Aspose::Cells::Cloud {

/// TaskRunResult Represents task run result.
class TaskRunResult {
public:
    virtual ~TaskRunResult() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents task run result description.
    const std::string& GetDescription() const { return _description; }
    void SetDescription(const std::string& value) { _description = value; }

    /// Represents out data file list.
    const std::vector<DataSource>& GetOutFileList() const { return _outFileList; }
    void SetOutFileList(std::vector<DataSource> value) { _outFileList = std::move(value); }

private:
    std::string _description;
    std::vector<DataSource> _outFileList;
};

void to_json(nlohmann::json& j, const TaskRunResult& v);
void from_json(const nlohmann::json& j, TaskRunResult& v);

} // namespace Aspose::Cells::Cloud
