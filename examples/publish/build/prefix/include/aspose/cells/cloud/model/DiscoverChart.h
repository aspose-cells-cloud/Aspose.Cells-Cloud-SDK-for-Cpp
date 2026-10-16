#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// DiscoverChart Represents a chart, which is a chart created based on data analysis of a table.
class DiscoverChart {
public:
    virtual ~DiscoverChart() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents chart name.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Represents worksheet name which is where the chart is located.
    const std::string& GetSheetName() const { return _sheetName; }
    void SetSheetName(const std::string& value) { _sheetName = value; }

    /// Represents chart title.
    const std::string& GetTitle() const { return _title; }
    void SetTitle(const std::string& value) { _title = value; }

    /// Represents chart type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Represents chart data range.
    const std::string& GetDataRange() const { return _dataRange; }
    void SetDataRange(const std::string& value) { _dataRange = value; }

    /// Represents chart thumbnail. Base64String
    const std::string& GetThumbnail() const { return _thumbnail; }
    void SetThumbnail(const std::string& value) { _thumbnail = value; }

private:
    std::string _name;
    std::string _sheetName;
    std::string _title;
    std::string _type;
    std::string _dataRange;
    std::string _thumbnail;
};

void to_json(nlohmann::json& j, const DiscoverChart& v);
void from_json(const nlohmann::json& j, DiscoverChart& v);

} // namespace Aspose::Cells::Cloud
