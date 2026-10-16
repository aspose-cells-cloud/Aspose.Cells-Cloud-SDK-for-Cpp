#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

class ResultDestination;

/// SaveResultTaskParameter Represents save result task parameter.
class SaveResultTaskParameter : public TaskParameter {
public:
    virtual ~SaveResultTaskParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents result data source.
    const std::string& GetResultSource() const { return _resultSource; }
    void SetResultSource(const std::string& value) { _resultSource = value; }

    /// Represents result destination data.
    std::shared_ptr<ResultDestination> GetResultDestination() const { return _resultDestination; }
    void SetResultDestination(std::shared_ptr<ResultDestination> value) { _resultDestination = std::move(value); }

private:
    std::string _resultSource;
    std::shared_ptr<ResultDestination> _resultDestination;
};

void to_json(nlohmann::json& j, const SaveResultTaskParameter& v);
void from_json(const nlohmann::json& j, SaveResultTaskParameter& v);

} // namespace Aspose::Cells::Cloud
