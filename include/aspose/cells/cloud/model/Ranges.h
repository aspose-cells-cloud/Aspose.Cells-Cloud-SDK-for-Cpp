#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

/// Ranges Encapsulates a collection of  objects.
class Ranges {
public:
    virtual ~Ranges() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Contains a list of ranges specified by the XmlElement "Range".
    const std::vector<Range>& GetRangeList() const { return _rangeList; }
    void SetRangeList(std::vector<Range> value) { _rangeList = std::move(value); }

private:
    std::vector<Range> _rangeList;
};

void to_json(nlohmann::json& j, const Ranges& v);
void from_json(const nlohmann::json& j, Ranges& v);

} // namespace Aspose::Cells::Cloud
