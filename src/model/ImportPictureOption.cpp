#include "aspose/cells/cloud/model/ImportPictureOption.h"
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ImportPictureOption::ToJson() const {
    nlohmann::json j = ImportOption::ToJson();
    if (_upperLeftRow.has_value()) j["UpperLeftRow"] = _upperLeftRow.value();
    if (_upperLeftColumn.has_value()) j["UpperLeftColumn"] = _upperLeftColumn.value();
    if (_lowerRightRow.has_value()) j["LowerRightRow"] = _lowerRightRow.value();
    if (_lowerRightColumn.has_value()) j["LowerRightColumn"] = _lowerRightColumn.value();
    if (!_filename.empty()) j["Filename"] = _filename;
    if (!_data.empty()) j["Data"] = _data;
    return j;
}

void to_json(nlohmann::json& j, const ImportPictureOption& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ImportPictureOption& v) {
    from_json(j, static_cast<ImportOption&>(v));
    if (j.contains("UpperLeftRow") && !j["UpperLeftRow"].is_null()) v.SetUpperLeftRow(j["UpperLeftRow"].get<int32_t>());
    if (j.contains("UpperLeftColumn") && !j["UpperLeftColumn"].is_null()) v.SetUpperLeftColumn(j["UpperLeftColumn"].get<int32_t>());
    if (j.contains("LowerRightRow") && !j["LowerRightRow"].is_null()) v.SetLowerRightRow(j["LowerRightRow"].get<int32_t>());
    if (j.contains("LowerRightColumn") && !j["LowerRightColumn"].is_null()) v.SetLowerRightColumn(j["LowerRightColumn"].get<int32_t>());
    if (j.contains("Filename") && !j["Filename"].is_null()) v.SetFilename(j["Filename"].get<std::string>());
    if (j.contains("Data") && !j["Data"].is_null()) v.SetData(j["Data"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
