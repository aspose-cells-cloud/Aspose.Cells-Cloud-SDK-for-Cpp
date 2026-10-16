#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Validations Represents data validation collection.
class Validations : public LinkElement {
public:
    virtual ~Validations() = default;
    virtual nlohmann::json ToJson() const;
    /// Property summary: The property "Count" with an XML element name "count" returns the number of items in the "ValidationList".
    const std::optional<int32_t>& GetCount() const { return _count; }
    void SetCount(std::optional<int32_t> value) { _count = std::move(value); }
    void SetCount(int32_t value) { _count = value; }

    const std::vector<LinkElement>& GetValidationList() const { return _validationList; }
    void SetValidationList(std::vector<LinkElement> value) { _validationList = std::move(value); }

private:
    std::optional<int32_t> _count;
    std::vector<LinkElement> _validationList;
};

void to_json(nlohmann::json& j, const Validations& v);
void from_json(const nlohmann::json& j, Validations& v);

} // namespace Aspose::Cells::Cloud
