#include "aspose/cells/cloud/model/ImportCSVDataOption.h"
#include "aspose/cells/cloud/model/CustomParserConfig.h"
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ImportCSVDataOption::ToJson() const {
    nlohmann::json j = ImportOption::ToJson();
    if (!_separatorString.empty()) j["SeparatorString"] = _separatorString;
    if (_convertNumericData.has_value()) j["ConvertNumericData"] = _convertNumericData.value();
    if (_firstRow.has_value()) j["FirstRow"] = _firstRow.value();
    if (_firstColumn.has_value()) j["FirstColumn"] = _firstColumn.value();
    if (!_sourceFile.empty()) j["SourceFile"] = _sourceFile;
    if (!_customParsers.empty()) j["CustomParsers"] = _customParsers;
    return j;
}

void to_json(nlohmann::json& j, const ImportCSVDataOption& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ImportCSVDataOption& v) {
    from_json(j, static_cast<ImportOption&>(v));
    if (j.contains("SeparatorString") && !j["SeparatorString"].is_null()) v.SetSeparatorString(j["SeparatorString"].get<std::string>());
    if (j.contains("ConvertNumericData") && !j["ConvertNumericData"].is_null()) v.SetConvertNumericData(j["ConvertNumericData"].get<bool>());
    if (j.contains("FirstRow") && !j["FirstRow"].is_null()) v.SetFirstRow(j["FirstRow"].get<int32_t>());
    if (j.contains("FirstColumn") && !j["FirstColumn"].is_null()) v.SetFirstColumn(j["FirstColumn"].get<int32_t>());
    if (j.contains("SourceFile") && !j["SourceFile"].is_null()) v.SetSourceFile(j["SourceFile"].get<std::string>());
    if (j.contains("CustomParsers") && !j["CustomParsers"].is_null()) v.SetCustomParsers(j["CustomParsers"].get<std::vector<CustomParserConfig>>());
}

} // namespace Aspose::Cells::Cloud
