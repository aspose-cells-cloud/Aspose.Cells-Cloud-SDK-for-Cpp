#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class SeriesItems;

/// SeriesesResponse Represents the Serieses Response.
class SeriesesResponse : public CellsCloudResponse {
public:
    virtual ~SeriesesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "Serieses" of type "SeriesItems" is defined in the class with both getter and setter access.
    std::shared_ptr<SeriesItems> GetSerieses() const { return _serieses; }
    void SetSerieses(std::shared_ptr<SeriesItems> value) { _serieses = std::move(value); }

private:
    std::shared_ptr<SeriesItems> _serieses;
};

void to_json(nlohmann::json& j, const SeriesesResponse& v);
void from_json(const nlohmann::json& j, SeriesesResponse& v);

} // namespace Aspose::Cells::Cloud
