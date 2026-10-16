#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Line;

/// LineResponse Represents the Line Response.
class LineResponse : public CellsCloudResponse {
public:
    virtual ~LineResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property named "Line" of type Line with both getter and setter methods.
    std::shared_ptr<Line> GetLine() const { return _line; }
    void SetLine(std::shared_ptr<Line> value) { _line = std::move(value); }

private:
    std::shared_ptr<Line> _line;
};

void to_json(nlohmann::json& j, const LineResponse& v);
void from_json(const nlohmann::json& j, LineResponse& v);

} // namespace Aspose::Cells::Cloud
