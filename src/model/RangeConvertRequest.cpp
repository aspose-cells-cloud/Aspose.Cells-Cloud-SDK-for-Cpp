#include "aspose/cells/cloud/model/RangeConvertRequest.h"
#include "aspose/cells/cloud/model/ImageOrPrintOptions.h"
#include "aspose/cells/cloud/model/PageSetup.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RangeConvertRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_source) j["Source"] = *_source;
    if (!_imageType.empty()) j["ImageType"] = _imageType;
    if (_imageOrPrintOptions) j["ImageOrPrintOptions"] = *_imageOrPrintOptions;
    if (_pageSetup) j["PageSetup"] = *_pageSetup;
    return j;
}

void to_json(nlohmann::json& j, const RangeConvertRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RangeConvertRequest& v) {
    if (j.contains("Source") && !j["Source"].is_null()) v.SetSource(std::make_shared<Range>(j["Source"].get<Range>()));
    if (j.contains("ImageType") && !j["ImageType"].is_null()) v.SetImageType(j["ImageType"].get<std::string>());
    if (j.contains("ImageOrPrintOptions") && !j["ImageOrPrintOptions"].is_null()) v.SetImageOrPrintOptions(std::make_shared<ImageOrPrintOptions>(j["ImageOrPrintOptions"].get<ImageOrPrintOptions>()));
    if (j.contains("PageSetup") && !j["PageSetup"].is_null()) v.SetPageSetup(std::make_shared<PageSetup>(j["PageSetup"].get<PageSetup>()));
}

} // namespace Aspose::Cells::Cloud
