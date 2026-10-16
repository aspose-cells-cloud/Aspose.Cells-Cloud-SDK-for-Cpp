#pragma once

#include <memory>
#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

class DataQuery;
class LoadTo;

/// LoadData Loading data information.
class LoadData {
public:
    virtual ~LoadData() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates begin position for loading data.
    std::shared_ptr<LoadTo> GetLoadTo() const { return _loadTo; }
    void SetLoadTo(std::shared_ptr<LoadTo> value) { _loadTo = std::move(value); }

    /// Indicates data query for data loading.
    std::shared_ptr<DataQuery> GetDataQuery() const { return _dataQuery; }
    void SetDataQuery(std::shared_ptr<DataQuery> value) { _dataQuery = std::move(value); }

private:
    std::shared_ptr<LoadTo> _loadTo;
    std::shared_ptr<DataQuery> _dataQuery;
};

void to_json(nlohmann::json& j, const LoadData& v);
void from_json(const nlohmann::json& j, LoadData& v);

} // namespace Aspose::Cells::Cloud
