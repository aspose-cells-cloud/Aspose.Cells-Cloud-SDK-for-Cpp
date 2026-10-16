#include "aspose/cells/cloud/model/MarkdownSaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json MarkdownSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (!_encoding.empty()) j["Encoding"] = _encoding;
    if (!_formatStrategy.empty()) j["FormatStrategy"] = _formatStrategy;
    if (!_lineSeparator.empty()) j["LineSeparator"] = _lineSeparator;
    return j;
}

void to_json(nlohmann::json& j, const MarkdownSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, MarkdownSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("Encoding") && !j["Encoding"].is_null()) v.SetEncoding(j["Encoding"].get<std::string>());
    if (j.contains("FormatStrategy") && !j["FormatStrategy"].is_null()) v.SetFormatStrategy(j["FormatStrategy"].get<std::string>());
    if (j.contains("LineSeparator") && !j["LineSeparator"].is_null()) v.SetLineSeparator(j["LineSeparator"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
