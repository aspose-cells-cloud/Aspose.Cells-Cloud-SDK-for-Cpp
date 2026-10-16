#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/CustomFilter.h"

namespace Aspose::Cells::Cloud {

class ColorFilter;
class DynamicFilter;
class IconFilter;
class MultipleFilters;
class Top10Filter;

/// FilterColumn Represents a filter for a single column. The Filter object is a member of the Filters collection
class FilterColumn {
public:
    virtual ~FilterColumn() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the column offset in the range.
    const std::optional<int32_t>& GetFieldIndex() const { return _fieldIndex; }
    void SetFieldIndex(std::optional<int32_t> value) { _fieldIndex = std::move(value); }
    void SetFieldIndex(int32_t value) { _fieldIndex = value; }

    /// Gets and sets the type fo filtering data.
    const std::string& GetFilterType() const { return _filterType; }
    void SetFilterType(const std::string& value) { _filterType = value; }

    /// This class contains a property named "MultipleFilters" of type "MultipleFilters" that can be both read and written.
    std::shared_ptr<MultipleFilters> GetMultipleFilters() const { return _multipleFilters; }
    void SetMultipleFilters(std::shared_ptr<MultipleFilters> value) { _multipleFilters = std::move(value); }

    std::shared_ptr<ColorFilter> GetColorFilter() const { return _colorFilter; }
    void SetColorFilter(std::shared_ptr<ColorFilter> value) { _colorFilter = std::move(value); }

    const std::vector<CustomFilter>& GetCustomFilters() const { return _customFilters; }
    void SetCustomFilters(std::vector<CustomFilter> value) { _customFilters = std::move(value); }

    std::shared_ptr<DynamicFilter> GetDynamicFilter() const { return _dynamicFilter; }
    void SetDynamicFilter(std::shared_ptr<DynamicFilter> value) { _dynamicFilter = std::move(value); }

    std::shared_ptr<IconFilter> GetIconFilter() const { return _iconFilter; }
    void SetIconFilter(std::shared_ptr<IconFilter> value) { _iconFilter = std::move(value); }

    std::shared_ptr<Top10Filter> GetTop10Filter() const { return _top10Filter; }
    void SetTop10Filter(std::shared_ptr<Top10Filter> value) { _top10Filter = std::move(value); }

    /// Indicates whether the AutoFilter button for this column is visible.
    const std::string& GetVisibledropdown() const { return _visibledropdown; }
    void SetVisibledropdown(const std::string& value) { _visibledropdown = value; }

private:
    std::optional<int32_t> _fieldIndex;
    std::string _filterType;
    std::shared_ptr<MultipleFilters> _multipleFilters;
    std::shared_ptr<ColorFilter> _colorFilter;
    std::vector<CustomFilter> _customFilters;
    std::shared_ptr<DynamicFilter> _dynamicFilter;
    std::shared_ptr<IconFilter> _iconFilter;
    std::shared_ptr<Top10Filter> _top10Filter;
    std::string _visibledropdown;
};

void to_json(nlohmann::json& j, const FilterColumn& v);
void from_json(const nlohmann::json& j, FilterColumn& v);

} // namespace Aspose::Cells::Cloud
