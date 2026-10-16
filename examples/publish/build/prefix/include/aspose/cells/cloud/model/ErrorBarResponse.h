#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ErrorBar;

/// ErrorBarResponse Represents the ErrorBar Response.
class ErrorBarResponse : public CellsCloudResponse {
public:
    virtual ~ErrorBarResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property named ErrorBar of type ErrorBar with a getter and setter.
    std::shared_ptr<ErrorBar> GetErrorBar() const { return _errorBar; }
    void SetErrorBar(std::shared_ptr<ErrorBar> value) { _errorBar = std::move(value); }

private:
    std::shared_ptr<ErrorBar> _errorBar;
};

void to_json(nlohmann::json& j, const ErrorBarResponse& v);
void from_json(const nlohmann::json& j, ErrorBarResponse& v);

} // namespace Aspose::Cells::Cloud
