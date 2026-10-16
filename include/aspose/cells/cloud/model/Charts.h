#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Charts Encapsulates a collection of  objects.
class Charts : public LinkElement {
public:
    virtual ~Charts() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named ChartList of type List LinkElement  that is publicly accessible with both read and write capabilities.
    const std::vector<LinkElement>& GetChartList() const { return _chartList; }
    void SetChartList(std::vector<LinkElement> value) { _chartList = std::move(value); }

private:
    std::vector<LinkElement> _chartList;
};

void to_json(nlohmann::json& j, const Charts& v);
void from_json(const nlohmann::json& j, Charts& v);

} // namespace Aspose::Cells::Cloud
