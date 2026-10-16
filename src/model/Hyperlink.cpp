#include "aspose/cells/cloud/model/Hyperlink.h"
#include "aspose/cells/cloud/model/CellArea.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Hyperlink::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_address.empty()) j["Address"] = _address;
    if (_area) j["Area"] = *_area;
    if (!_screenTip.empty()) j["ScreenTip"] = _screenTip;
    if (!_textToDisplay.empty()) j["TextToDisplay"] = _textToDisplay;
    if (!_linkType.empty()) j["LinkType"] = _linkType;
    return j;
}

void to_json(nlohmann::json& j, const Hyperlink& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Hyperlink& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Address") && !j["Address"].is_null()) v.SetAddress(j["Address"].get<std::string>());
    if (j.contains("Area") && !j["Area"].is_null()) v.SetArea(std::make_shared<CellArea>(j["Area"].get<CellArea>()));
    if (j.contains("ScreenTip") && !j["ScreenTip"].is_null()) v.SetScreenTip(j["ScreenTip"].get<std::string>());
    if (j.contains("TextToDisplay") && !j["TextToDisplay"].is_null()) v.SetTextToDisplay(j["TextToDisplay"].get<std::string>());
    if (j.contains("LinkType") && !j["LinkType"].is_null()) v.SetLinkType(j["LinkType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
