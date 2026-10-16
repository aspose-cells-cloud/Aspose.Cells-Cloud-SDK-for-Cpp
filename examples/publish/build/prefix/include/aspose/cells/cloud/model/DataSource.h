#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// DataSource Represents data source.
class DataSource {
public:
    virtual ~DataSource() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data source type.
    const std::string& GetDataSourceType() const { return _dataSourceType; }
    void SetDataSourceType(const std::string& value) { _dataSourceType = value; }

    /// Represents data path.
    const std::string& GetDataPath() const { return _dataPath; }
    void SetDataPath(const std::string& value) { _dataPath = value; }

private:
    std::string _dataSourceType;
    std::string _dataPath;
};

void to_json(nlohmann::json& j, const DataSource& v);
void from_json(const nlohmann::json& j, DataSource& v);

} // namespace Aspose::Cells::Cloud
