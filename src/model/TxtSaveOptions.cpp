#include "aspose/cells/cloud/model/TxtSaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TxtSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (!_quoteType.empty()) j["QuoteType"] = _quoteType;
    if (!_separator.empty()) j["Separator"] = _separator;
    if (!_separatorString.empty()) j["SeparatorString"] = _separatorString;
    if (_alwaysQuoted.has_value()) j["AlwaysQuoted"] = _alwaysQuoted.value();
    return j;
}

void to_json(nlohmann::json& j, const TxtSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TxtSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("QuoteType") && !j["QuoteType"].is_null()) v.SetQuoteType(j["QuoteType"].get<std::string>());
    if (j.contains("Separator") && !j["Separator"].is_null()) v.SetSeparator(j["Separator"].get<std::string>());
    if (j.contains("SeparatorString") && !j["SeparatorString"].is_null()) v.SetSeparatorString(j["SeparatorString"].get<std::string>());
    if (j.contains("AlwaysQuoted") && !j["AlwaysQuoted"].is_null()) v.SetAlwaysQuoted(j["AlwaysQuoted"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
