#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// ConditionalFormattingValue Describes the values of the interpolation points in a gradient scale, dataBar or iconSet.
class ConditionalFormattingValue {
public:
    virtual ~ConditionalFormattingValue() = default;
    virtual nlohmann::json ToJson() const;
    /// Get or set the Greater Than Or Equal flag. Use only for icon sets, determines whether this threshold value uses the greater than or equal to operator. 'false' indicates 'greater than' is used instead of 'greater than or equal to'. Default value is true.
    const std::optional<bool>& GetIsGTE() const { return _isGTE; }
    void SetIsGTE(std::optional<bool> value) { _isGTE = std::move(value); }
    void SetIsGTE(bool value) { _isGTE = value; }

    /// Get or set the type of this conditional formatting value object. Setting the type to FormatConditionValueType.Min or FormatConditionValueType.Max will auto set "Value" to null.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Get or set the value of this conditional formatting value object. It should be used in conjunction with Type.
    const nlohmann::json& GetValue() const { return _value; }
    void SetValue(nlohmann::json value) { _value = std::move(value); }

private:
    std::optional<bool> _isGTE;
    std::string _type;
    nlohmann::json _value;
};

void to_json(nlohmann::json& j, const ConditionalFormattingValue& v);
void from_json(const nlohmann::json& j, ConditionalFormattingValue& v);

} // namespace Aspose::Cells::Cloud
