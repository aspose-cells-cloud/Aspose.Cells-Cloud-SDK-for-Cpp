#pragma once

#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/ChartFrame.h"

namespace Aspose::Cells::Cloud {

/// ChartArea Encapsulates the object that represents the chart area in the worksheet.
class ChartArea : public ChartFrame {
public:
    virtual ~ChartArea() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const ChartArea& v);
void from_json(const nlohmann::json& j, ChartArea& v);

} // namespace Aspose::Cells::Cloud
