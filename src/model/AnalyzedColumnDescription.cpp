#include "aspose/cells/cloud/model/AnalyzedColumnDescription.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AnalyzedColumnDescription::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_index.has_value()) j["Index"] = _index.value();
    if (_columnIndex.has_value()) j["ColumnIndex"] = _columnIndex.value();
    if (!_title.empty()) j["Title"] = _title;
    if (_repetitionRate.has_value()) j["RepetitionRate"] = _repetitionRate.value();
    if (!_columnDataDataType.empty()) j["ColumnDataDataType"] = _columnDataDataType;
    if (!_numberCategoryType.empty()) j["NumberCategoryType"] = _numberCategoryType;
    if (!_textCategoryType.empty()) j["TextCategoryType"] = _textCategoryType;
    if (_styleNumber.has_value()) j["StyleNumber"] = _styleNumber.value();
    if (!_columnDataExceptionDescription.empty()) j["columnDataExceptionDescription"] = _columnDataExceptionDescription;
    return j;
}

void to_json(nlohmann::json& j, const AnalyzedColumnDescription& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AnalyzedColumnDescription& v) {
    if (j.contains("Index") && !j["Index"].is_null()) v.SetIndex(j["Index"].get<int32_t>());
    if (j.contains("ColumnIndex") && !j["ColumnIndex"].is_null()) v.SetColumnIndex(j["ColumnIndex"].get<int32_t>());
    if (j.contains("Title") && !j["Title"].is_null()) v.SetTitle(j["Title"].get<std::string>());
    if (j.contains("RepetitionRate") && !j["RepetitionRate"].is_null()) v.SetRepetitionRate(j["RepetitionRate"].get<double>());
    if (j.contains("ColumnDataDataType") && !j["ColumnDataDataType"].is_null()) v.SetColumnDataDataType(j["ColumnDataDataType"].get<std::string>());
    if (j.contains("NumberCategoryType") && !j["NumberCategoryType"].is_null()) v.SetNumberCategoryType(j["NumberCategoryType"].get<std::string>());
    if (j.contains("TextCategoryType") && !j["TextCategoryType"].is_null()) v.SetTextCategoryType(j["TextCategoryType"].get<std::string>());
    if (j.contains("StyleNumber") && !j["StyleNumber"].is_null()) v.SetStyleNumber(j["StyleNumber"].get<int32_t>());
    if (j.contains("columnDataExceptionDescription") && !j["columnDataExceptionDescription"].is_null()) v.SetColumnDataExceptionDescription(j["columnDataExceptionDescription"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
