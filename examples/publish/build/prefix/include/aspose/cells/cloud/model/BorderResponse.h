#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Border;

/// BorderResponse Represents the Border Response.
class BorderResponse : public CellsCloudResponse {
public:
    virtual ~BorderResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property named Border of type Border that can be both read from and written to.
    std::shared_ptr<Border> GetBorder() const { return _border; }
    void SetBorder(std::shared_ptr<Border> value) { _border = std::move(value); }

private:
    std::shared_ptr<Border> _border;
};

void to_json(nlohmann::json& j, const BorderResponse& v);
void from_json(const nlohmann::json& j, BorderResponse& v);

} // namespace Aspose::Cells::Cloud
