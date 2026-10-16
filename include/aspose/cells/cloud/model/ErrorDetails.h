#pragma once

#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

/// ErrorDetails The error details
class ErrorDetails {
public:
    virtual ~ErrorDetails() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const ErrorDetails& v);
void from_json(const nlohmann::json& j, ErrorDetails& v);

} // namespace Aspose::Cells::Cloud
