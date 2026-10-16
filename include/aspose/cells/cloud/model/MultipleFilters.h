#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/MultipleFilter.h"

namespace Aspose::Cells::Cloud {

/// MultipleFilters Represents the multiple filter collection.
class MultipleFilters {
public:
    virtual ~MultipleFilters() = default;
    virtual nlohmann::json ToJson() const;
    /// A nullable boolean property that determines if a blank space should be matched.
    const std::optional<bool>& GetMatchBlank() const { return _matchBlank; }
    void SetMatchBlank(std::optional<bool> value) { _matchBlank = std::move(value); }
    void SetMatchBlank(bool value) { _matchBlank = value; }

    const std::vector<MultipleFilter>& GetMultipleFilterList() const { return _multipleFilterList; }
    void SetMultipleFilterList(std::vector<MultipleFilter> value) { _multipleFilterList = std::move(value); }

private:
    std::optional<bool> _matchBlank;
    std::vector<MultipleFilter> _multipleFilterList;
};

void to_json(nlohmann::json& j, const MultipleFilters& v);
void from_json(const nlohmann::json& j, MultipleFilters& v);

} // namespace Aspose::Cells::Cloud
