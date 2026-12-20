#pragma once

#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

/// ObjectExistsExtensions File information extensions.  (abstract in the specification)
class ObjectExistsExtensions {
public:
    virtual ~ObjectExistsExtensions() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const ObjectExistsExtensions& v);
void from_json(const nlohmann::json& j, ObjectExistsExtensions& v);

} // namespace Aspose::Cells::Cloud
