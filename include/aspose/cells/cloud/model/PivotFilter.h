#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class AutoFilter;
class Top10Filter;

/// PivotFilter Represents a PivotFilter in PivotFilter Collection.
class PivotFilter {
public:
    virtual ~PivotFilter() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the autofilter of the pivot filter.
    std::shared_ptr<AutoFilter> GetAutoFilter() const { return _autoFilter; }
    void SetAutoFilter(std::shared_ptr<AutoFilter> value) { _autoFilter = std::move(value); }

    /// Gets the Evaluation Order of the pivot filter.
    const std::optional<int32_t>& GetEvaluationOrder() const { return _evaluationOrder; }
    void SetEvaluationOrder(std::optional<int32_t> value) { _evaluationOrder = std::move(value); }
    void SetEvaluationOrder(int32_t value) { _evaluationOrder = value; }

    /// Gets the field index of the pivot filter.
    const std::optional<int32_t>& GetFieldIndex() const { return _fieldIndex; }
    void SetFieldIndex(std::optional<int32_t> value) { _fieldIndex = std::move(value); }
    void SetFieldIndex(int32_t value) { _fieldIndex = value; }

    /// Gets the autofilter type of the pivot filter.
    const std::string& GetFilterType() const { return _filterType; }
    void SetFilterType(const std::string& value) { _filterType = value; }

    /// Gets the measure field index of the pivot filter.
    const std::optional<int32_t>& GetValueFieldIndex() const { return _valueFieldIndex; }
    void SetValueFieldIndex(std::optional<int32_t> value) { _valueFieldIndex = std::move(value); }
    void SetValueFieldIndex(int32_t value) { _valueFieldIndex = value; }

    /// Gets the member property field index of the pivot filter.
    const std::optional<int32_t>& GetMemberPropertyFieldIndex() const { return _memberPropertyFieldIndex; }
    void SetMemberPropertyFieldIndex(std::optional<int32_t> value) { _memberPropertyFieldIndex = std::move(value); }
    void SetMemberPropertyFieldIndex(int32_t value) { _memberPropertyFieldIndex = value; }

    /// Gets the name of the pivot filter.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Gets the string value1 of the label pivot filter.
    const std::string& GetValue1() const { return _value1; }
    void SetValue1(const std::string& value) { _value1 = value; }

    /// Gets the string value2 of the label pivot filter.
    const std::string& GetValue2() const { return _value2; }
    void SetValue2(const std::string& value) { _value2 = value; }

    /// A property that allows for setting and getting a Top10Filter object for filtering data.
    std::shared_ptr<Top10Filter> GetTop10Filter() const { return _top10Filter; }
    void SetTop10Filter(std::shared_ptr<Top10Filter> value) { _top10Filter = std::move(value); }

private:
    std::shared_ptr<AutoFilter> _autoFilter;
    std::optional<int32_t> _evaluationOrder;
    std::optional<int32_t> _fieldIndex;
    std::string _filterType;
    std::optional<int32_t> _valueFieldIndex;
    std::optional<int32_t> _memberPropertyFieldIndex;
    std::string _name;
    std::string _value1;
    std::string _value2;
    std::shared_ptr<Top10Filter> _top10Filter;
};

void to_json(nlohmann::json& j, const PivotFilter& v);
void from_json(const nlohmann::json& j, PivotFilter& v);

} // namespace Aspose::Cells::Cloud
