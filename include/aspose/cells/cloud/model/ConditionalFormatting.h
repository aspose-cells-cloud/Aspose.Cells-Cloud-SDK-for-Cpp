#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/FormatCondition.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// ConditionalFormatting I'm here to help! Please provide me with the features that need to be summarized.
class ConditionalFormatting : public LinkElement {
public:
    virtual ~ConditionalFormatting() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property called "sqref" of type string with a getter and a setter is defined in the class.
    const std::string& GetSqref() const { return _sqref; }
    void SetSqref(const std::string& value) { _sqref = value; }

    const std::vector<FormatCondition>& GetFormatConditions() const { return _formatConditions; }
    void SetFormatConditions(std::vector<FormatCondition> value) { _formatConditions = std::move(value); }

private:
    std::string _sqref;
    std::vector<FormatCondition> _formatConditions;
};

void to_json(nlohmann::json& j, const ConditionalFormatting& v);
void from_json(const nlohmann::json& j, ConditionalFormatting& v);

} // namespace Aspose::Cells::Cloud
