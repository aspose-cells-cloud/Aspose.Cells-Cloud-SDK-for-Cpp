#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class AboveAverage;
class ColorScale;
class DataBar;
class IconSet;
class Style;
class Top10;

/// FormatCondition Represents conditional formatting condition.
class FormatCondition : public LinkElement {
public:
    virtual ~FormatCondition() = default;
    virtual nlohmann::json ToJson() const;
    /// The priority of this conditional formatting rule. This value is used to determine which format should be evaluated and rendered. Lower numeric values are higher priority than higher numeric values, where '1' is the highest priority.
    const std::optional<int32_t>& GetPriority() const { return _priority; }
    void SetPriority(std::optional<int32_t> value) { _priority = std::move(value); }
    void SetPriority(int32_t value) { _priority = value; }

    /// Gets and sets whether the conditional format Type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// True, no rules with lower priority may be applied over this rule, when this rule evaluates to true. Only applies for Excel 2007;
    const std::optional<bool>& GetStopIfTrue() const { return _stopIfTrue; }
    void SetStopIfTrue(std::optional<bool> value) { _stopIfTrue = std::move(value); }
    void SetStopIfTrue(bool value) { _stopIfTrue = value; }

    /// Get the conditional formatting's "AboveAverage" instance. The default instance's rule highlights cells that are above the average for all values in the range. Valid only for type = AboveAverage.
    std::shared_ptr<AboveAverage> GetAboveAverage() const { return _aboveAverage; }
    void SetAboveAverage(std::shared_ptr<AboveAverage> value) { _aboveAverage = std::move(value); }

    /// Get the conditional formatting's "ColorScale" instance. The default instance is a "green-yellow-red" 3ColorScale . Valid only for type = ColorScale.
    std::shared_ptr<ColorScale> GetColorScale() const { return _colorScale; }
    void SetColorScale(std::shared_ptr<ColorScale> value) { _colorScale = std::move(value); }

    /// Get the conditional formatting's "DataBar" instance. The default instance's color is blue. Valid only for type is DataBar.
    std::shared_ptr<DataBar> GetDataBar() const { return _dataBar; }
    void SetDataBar(std::shared_ptr<DataBar> value) { _dataBar = std::move(value); }

    /// Gets and sets the value or expression associated with conditional formatting.
    const std::string& GetFormula1() const { return _formula1; }
    void SetFormula1(const std::string& value) { _formula1 = value; }

    /// Gets and sets the value or expression associated with conditional formatting.
    const std::string& GetFormula2() const { return _formula2; }
    void SetFormula2(const std::string& value) { _formula2 = value; }

    /// Get the conditional formatting's "IconSet" instance. The default instance's IconSetType is TrafficLights31. Valid only for type = IconSet.
    std::shared_ptr<IconSet> GetIconSet() const { return _iconSet; }
    void SetIconSet(std::shared_ptr<IconSet> value) { _iconSet = std::move(value); }

    /// Gets and sets the conditional format operator type.
    const std::string& GetOperator() const { return _operator; }
    void SetOperator(const std::string& value) { _operator = value; }

    /// Gets or setts style of conditional formatted cell ranges.
    std::shared_ptr<Style> GetStyle() const { return _style; }
    void SetStyle(std::shared_ptr<Style> value) { _style = std::move(value); }

    /// The text value in a "text contains" conditional formatting rule. Valid only for type = containsText, notContainsText, beginsWith and endsWith. The default value is null.
    const std::string& GetText() const { return _text; }
    void SetText(const std::string& value) { _text = value; }

    /// The applicable time period in a "date occurring…" conditional formatting rule. Valid only for type = timePeriod. The default value is TimePeriodType.Today.
    const std::string& GetTimePeriod() const { return _timePeriod; }
    void SetTimePeriod(const std::string& value) { _timePeriod = value; }

    /// Get the conditional formatting's "Top10" instance. The default instance's rule highlights cells whose values fall in the top 10 bracket. Valid only for type is Top10.
    std::shared_ptr<Top10> GetTop10() const { return _top10; }
    void SetTop10(std::shared_ptr<Top10> value) { _top10 = std::move(value); }

private:
    std::optional<int32_t> _priority;
    std::string _type;
    std::optional<bool> _stopIfTrue;
    std::shared_ptr<AboveAverage> _aboveAverage;
    std::shared_ptr<ColorScale> _colorScale;
    std::shared_ptr<DataBar> _dataBar;
    std::string _formula1;
    std::string _formula2;
    std::shared_ptr<IconSet> _iconSet;
    std::string _operator;
    std::shared_ptr<Style> _style;
    std::string _text;
    std::string _timePeriod;
    std::shared_ptr<Top10> _top10;
};

void to_json(nlohmann::json& j, const FormatCondition& v);
void from_json(const nlohmann::json& j, FormatCondition& v);

} // namespace Aspose::Cells::Cloud
