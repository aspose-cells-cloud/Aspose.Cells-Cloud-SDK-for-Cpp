#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/FormulaFormatCondition.h"

namespace Aspose::Cells::Cloud {

/// TextFormatCondition Represents text format condition.
class TextFormatCondition : public FormulaFormatCondition {
public:
    virtual ~TextFormatCondition() = default;
    virtual nlohmann::json ToJson() const;
    /// The text value in a "text contains" conditional formatting rule. Valid only for type = containsText, notContainsText, beginsWith and endsWith.  The default value is null.
    const std::string& GetText() const { return _text; }
    void SetText(const std::string& value) { _text = value; }

private:
    std::string _text;
};

void to_json(nlohmann::json& j, const TextFormatCondition& v);
void from_json(const nlohmann::json& j, TextFormatCondition& v);

} // namespace Aspose::Cells::Cloud
