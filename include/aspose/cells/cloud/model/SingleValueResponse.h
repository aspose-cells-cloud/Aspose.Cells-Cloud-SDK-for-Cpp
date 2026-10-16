#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class SingleValue;

/// SingleValueResponse Represents the SingleValue Response.
class SingleValueResponse : public CellsCloudResponse {
public:
    virtual ~SingleValueResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "Value" of type "SingleValue" that can be accessed and modified is declared in the class.
    std::shared_ptr<SingleValue> GetValue() const { return _value; }
    void SetValue(std::shared_ptr<SingleValue> value) { _value = std::move(value); }

private:
    std::shared_ptr<SingleValue> _value;
};

void to_json(nlohmann::json& j, const SingleValueResponse& v);
void from_json(const nlohmann::json& j, SingleValueResponse& v);

} // namespace Aspose::Cells::Cloud
