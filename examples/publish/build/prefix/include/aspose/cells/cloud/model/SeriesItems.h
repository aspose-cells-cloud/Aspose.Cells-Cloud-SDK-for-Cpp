#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Series.h"

namespace Aspose::Cells::Cloud {

/// SeriesItems Class Summary: - Features: Active class participation, group projects, quizzes, and final exam.
class SeriesItems : public LinkElement {
public:
    virtual ~SeriesItems() = default;
    virtual nlohmann::json ToJson() const;
    /// This property allows setting and getting data for the category.
    const std::string& GetCategoryData() const { return _categoryData; }
    void SetCategoryData(const std::string& value) { _categoryData = value; }

    const std::optional<bool>& GetIsColorVaried() const { return _isColorVaried; }
    void SetIsColorVaried(std::optional<bool> value) { _isColorVaried = std::move(value); }
    void SetIsColorVaried(bool value) { _isColorVaried = value; }

    const std::string& GetSecondCatergoryData() const { return _secondCatergoryData; }
    void SetSecondCatergoryData(const std::string& value) { _secondCatergoryData = value; }

    const std::vector<Series>& GetSeriesList() const { return _seriesList; }
    void SetSeriesList(std::vector<Series> value) { _seriesList = std::move(value); }

private:
    std::string _categoryData;
    std::optional<bool> _isColorVaried;
    std::string _secondCatergoryData;
    std::vector<Series> _seriesList;
};

void to_json(nlohmann::json& j, const SeriesItems& v);
void from_json(const nlohmann::json& j, SeriesItems& v);

} // namespace Aspose::Cells::Cloud
