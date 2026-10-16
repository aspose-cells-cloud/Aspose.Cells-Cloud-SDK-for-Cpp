#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// MergedCells Sure, could you please provide me with the features you would like me to summarize?
class MergedCells : public LinkElement {
public:
    virtual ~MergedCells() = default;
    virtual nlohmann::json ToJson() const;
    /// An integer property labeled as "count" and marked as an XML element in the class.
    const std::optional<int32_t>& GetCount() const { return _count; }
    void SetCount(std::optional<int32_t> value) { _count = std::move(value); }
    void SetCount(int32_t value) { _count = value; }

    const std::vector<LinkElement>& GetMergedCellList() const { return _mergedCellList; }
    void SetMergedCellList(std::vector<LinkElement> value) { _mergedCellList = std::move(value); }

private:
    std::optional<int32_t> _count;
    std::vector<LinkElement> _mergedCellList;
};

void to_json(nlohmann::json& j, const MergedCells& v);
void from_json(const nlohmann::json& j, MergedCells& v);

} // namespace Aspose::Cells::Cloud
