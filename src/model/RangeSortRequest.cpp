#include "aspose/cells/cloud/model/RangeSortRequest.h"
#include "aspose/cells/cloud/model/DataSorter.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RangeSortRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_dataSorter) j["DataSorter"] = *_dataSorter;
    if (_cellArea) j["CellArea"] = *_cellArea;
    return j;
}

void to_json(nlohmann::json& j, const RangeSortRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RangeSortRequest& v) {
    if (j.contains("DataSorter") && !j["DataSorter"].is_null()) v.SetDataSorter(std::make_shared<DataSorter>(j["DataSorter"].get<DataSorter>()));
    if (j.contains("CellArea") && !j["CellArea"].is_null()) v.SetCellArea(std::make_shared<Range>(j["CellArea"].get<Range>()));
}

} // namespace Aspose::Cells::Cloud
