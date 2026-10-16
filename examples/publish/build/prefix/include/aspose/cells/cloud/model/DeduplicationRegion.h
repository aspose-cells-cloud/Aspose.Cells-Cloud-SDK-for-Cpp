#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

/// DeduplicationRegion Represents data deduplication region.
class DeduplicationRegion {
public:
    virtual ~DeduplicationRegion() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data range.
    const std::vector<Range>& GetRanges() const { return _ranges; }
    void SetRanges(std::vector<Range> value) { _ranges = std::move(value); }

    /// Represents worksheet name list.
    const std::vector<std::string>& GetWorksheetNameList() const { return _worksheetNameList; }
    void SetWorksheetNameList(std::vector<std::string> value) { _worksheetNameList = std::move(value); }

private:
    std::vector<Range> _ranges;
    std::vector<std::string> _worksheetNameList;
};

void to_json(nlohmann::json& j, const DeduplicationRegion& v);
void from_json(const nlohmann::json& j, DeduplicationRegion& v);

} // namespace Aspose::Cells::Cloud
