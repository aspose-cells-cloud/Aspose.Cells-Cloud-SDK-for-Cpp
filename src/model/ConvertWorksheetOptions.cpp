#include "aspose/cells/cloud/model/ConvertWorksheetOptions.h"
#include "aspose/cells/cloud/model/BaseOperateOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"
#include "aspose/cells/cloud/model/ImageOrPrintOptions.h"
#include "aspose/cells/cloud/model/PageSetup.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ConvertWorksheetOptions::ToJson() const {
    nlohmann::json j = BaseOperateOptions::ToJson();
    if (!_name.empty()) j["Name"] = _name;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (!_worksheetName.empty()) j["WorksheetName"] = _worksheetName;
    if (_pageSetup) j["PageSetup"] = *_pageSetup;
    if (_imageOrPrintOptions) j["ImageOrPrintOptions"] = *_imageOrPrintOptions;
    if (!_convertFormat.empty()) j["ConvertFormat"] = _convertFormat;
    if (_checkExcelRestriction.has_value()) j["CheckExcelRestriction"] = _checkExcelRestriction.value();
    if (!_region.empty()) j["Region"] = _region;
    return j;
}

void to_json(nlohmann::json& j, const ConvertWorksheetOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ConvertWorksheetOptions& v) {
    from_json(j, static_cast<BaseOperateOptions&>(v));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("WorksheetName") && !j["WorksheetName"].is_null()) v.SetWorksheetName(j["WorksheetName"].get<std::string>());
    if (j.contains("PageSetup") && !j["PageSetup"].is_null()) v.SetPageSetup(std::make_shared<PageSetup>(j["PageSetup"].get<PageSetup>()));
    if (j.contains("ImageOrPrintOptions") && !j["ImageOrPrintOptions"].is_null()) v.SetImageOrPrintOptions(std::make_shared<ImageOrPrintOptions>(j["ImageOrPrintOptions"].get<ImageOrPrintOptions>()));
    if (j.contains("ConvertFormat") && !j["ConvertFormat"].is_null()) v.SetConvertFormat(j["ConvertFormat"].get<std::string>());
    if (j.contains("CheckExcelRestriction") && !j["CheckExcelRestriction"].is_null()) v.SetCheckExcelRestriction(j["CheckExcelRestriction"].get<bool>());
    if (j.contains("Region") && !j["Region"].is_null()) v.SetRegion(j["Region"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
