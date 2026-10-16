#include "aspose/cells/cloud/model/CustomParserConfig.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CustomParserConfig::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_columnIndex.has_value()) j["ColumnIndex"] = _columnIndex.value();
    if (!_parseMethod.empty()) j["ParseMethod"] = _parseMethod;
    if (!_customStyle.empty()) j["CustomStyle"] = _customStyle;
    return j;
}

void to_json(nlohmann::json& j, const CustomParserConfig& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CustomParserConfig& v) {
    if (j.contains("ColumnIndex") && !j["ColumnIndex"].is_null()) v.SetColumnIndex(j["ColumnIndex"].get<int32_t>());
    if (j.contains("ParseMethod") && !j["ParseMethod"].is_null()) v.SetParseMethod(j["ParseMethod"].get<std::string>());
    if (j.contains("CustomStyle") && !j["CustomStyle"].is_null()) v.SetCustomStyle(j["CustomStyle"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
