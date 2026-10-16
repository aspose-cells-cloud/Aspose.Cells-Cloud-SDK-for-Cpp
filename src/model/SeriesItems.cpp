#include "aspose/cells/cloud/model/SeriesItems.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Series.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SeriesItems::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_categoryData.empty()) j["CategoryData"] = _categoryData;
    if (_isColorVaried.has_value()) j["IsColorVaried"] = _isColorVaried.value();
    if (!_secondCatergoryData.empty()) j["SecondCatergoryData"] = _secondCatergoryData;
    if (!_seriesList.empty()) j["SeriesList"] = _seriesList;
    return j;
}

void to_json(nlohmann::json& j, const SeriesItems& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SeriesItems& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("CategoryData") && !j["CategoryData"].is_null()) v.SetCategoryData(j["CategoryData"].get<std::string>());
    if (j.contains("IsColorVaried") && !j["IsColorVaried"].is_null()) v.SetIsColorVaried(j["IsColorVaried"].get<bool>());
    if (j.contains("SecondCatergoryData") && !j["SecondCatergoryData"].is_null()) v.SetSecondCatergoryData(j["SecondCatergoryData"].get<std::string>());
    if (j.contains("SeriesList") && !j["SeriesList"].is_null()) v.SetSeriesList(j["SeriesList"].get<std::vector<Series>>());
}

} // namespace Aspose::Cells::Cloud
