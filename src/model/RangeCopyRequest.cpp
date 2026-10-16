#include "aspose/cells/cloud/model/RangeCopyRequest.h"
#include "aspose/cells/cloud/model/PasteOptions.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RangeCopyRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_operate.empty()) j["Operate"] = _operate;
    if (_source) j["Source"] = *_source;
    if (_target) j["Target"] = *_target;
    if (!_targetWorkbook.empty()) j["TargetWorkbook"] = _targetWorkbook;
    if (_pasteOptions) j["PasteOptions"] = *_pasteOptions;
    return j;
}

void to_json(nlohmann::json& j, const RangeCopyRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RangeCopyRequest& v) {
    if (j.contains("Operate") && !j["Operate"].is_null()) v.SetOperate(j["Operate"].get<std::string>());
    if (j.contains("Source") && !j["Source"].is_null()) v.SetSource(std::make_shared<Range>(j["Source"].get<Range>()));
    if (j.contains("Target") && !j["Target"].is_null()) v.SetTarget(std::make_shared<Range>(j["Target"].get<Range>()));
    if (j.contains("TargetWorkbook") && !j["TargetWorkbook"].is_null()) v.SetTargetWorkbook(j["TargetWorkbook"].get<std::string>());
    if (j.contains("PasteOptions") && !j["PasteOptions"].is_null()) v.SetPasteOptions(std::make_shared<PasteOptions>(j["PasteOptions"].get<PasteOptions>()));
}

} // namespace Aspose::Cells::Cloud
