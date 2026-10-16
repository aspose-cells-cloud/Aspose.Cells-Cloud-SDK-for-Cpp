#include "aspose/cells/cloud/model/ConditionalFormattingIcon.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ConditionalFormattingIcon::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_imageData.empty()) j["ImageData"] = _imageData;
    if (_index.has_value()) j["Index"] = _index.value();
    if (!_type.empty()) j["Type"] = _type;
    return j;
}

void to_json(nlohmann::json& j, const ConditionalFormattingIcon& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ConditionalFormattingIcon& v) {
    if (j.contains("ImageData") && !j["ImageData"].is_null()) v.SetImageData(j["ImageData"].get<std::string>());
    if (j.contains("Index") && !j["Index"].is_null()) v.SetIndex(j["Index"].get<int32_t>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
