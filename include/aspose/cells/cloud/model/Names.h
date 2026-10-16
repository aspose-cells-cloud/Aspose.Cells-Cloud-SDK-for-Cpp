#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Names Represents a collection of all the  objects in the spreadsheet.
class Names : public LinkElement {
public:
    virtual ~Names() = default;
    virtual nlohmann::json ToJson() const;
    /// This class property is tagged as an XML element named "count" and stores an integer value.
    const std::optional<int32_t>& GetCount() const { return _count; }
    void SetCount(std::optional<int32_t> value) { _count = std::move(value); }
    void SetCount(int32_t value) { _count = value; }

    const std::vector<LinkElement>& GetNameList() const { return _nameList; }
    void SetNameList(std::vector<LinkElement> value) { _nameList = std::move(value); }

private:
    std::optional<int32_t> _count;
    std::vector<LinkElement> _nameList;
};

void to_json(nlohmann::json& j, const Names& v);
void from_json(const nlohmann::json& j, Names& v);

} // namespace Aspose::Cells::Cloud
