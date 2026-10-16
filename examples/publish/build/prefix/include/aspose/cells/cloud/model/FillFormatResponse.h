#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class FillFormat;

/// FillFormatResponse Represents the FillFormat Response.
class FillFormatResponse : public CellsCloudResponse {
public:
    virtual ~FillFormatResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Allows access to the FillFormat property to get or set fill formatting properties for an object.
    std::shared_ptr<FillFormat> GetFillFormat() const { return _fillFormat; }
    void SetFillFormat(std::shared_ptr<FillFormat> value) { _fillFormat = std::move(value); }

private:
    std::shared_ptr<FillFormat> _fillFormat;
};

void to_json(nlohmann::json& j, const FillFormatResponse& v);
void from_json(const nlohmann::json& j, FillFormatResponse& v);

} // namespace Aspose::Cells::Cloud
