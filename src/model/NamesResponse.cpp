#include "aspose/cells/cloud/model/NamesResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Names.h"

namespace Aspose::Cells::Cloud {

nlohmann::json NamesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_names) j["Names"] = *_names;
    return j;
}

void to_json(nlohmann::json& j, const NamesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, NamesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Names") && !j["Names"].is_null()) v.SetNames(std::make_shared<Names>(j["Names"].get<Names>()));
}

} // namespace Aspose::Cells::Cloud
