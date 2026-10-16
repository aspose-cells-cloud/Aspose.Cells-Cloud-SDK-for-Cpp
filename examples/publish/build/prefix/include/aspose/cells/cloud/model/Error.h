#pragma once

#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

/// Error Error
class Error {
public:
    virtual ~Error() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const Error& v);
void from_json(const nlohmann::json& j, Error& v);

} // namespace Aspose::Cells::Cloud
