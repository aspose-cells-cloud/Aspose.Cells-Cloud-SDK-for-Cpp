#include "aspose/cells/cloud/model/AnalyzedResult.h"
#include "aspose/cells/cloud/model/AnalyzedTableDescription.h"
#include "aspose/cells/cloud/model/ExcelDataStatistics.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AnalyzedResult::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_filename.empty()) j["Filename"] = _filename;
    if (!_description.empty()) j["Description"] = _description;
    if (_basicStatistics) j["BasicStatistics"] = *_basicStatistics;
    if (!_results.empty()) j["Results"] = _results;
    if (!_suggestedFile.empty()) j["SuggestedFile"] = _suggestedFile;
    return j;
}

void to_json(nlohmann::json& j, const AnalyzedResult& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AnalyzedResult& v) {
    if (j.contains("Filename") && !j["Filename"].is_null()) v.SetFilename(j["Filename"].get<std::string>());
    if (j.contains("Description") && !j["Description"].is_null()) v.SetDescription(j["Description"].get<std::string>());
    if (j.contains("BasicStatistics") && !j["BasicStatistics"].is_null()) v.SetBasicStatistics(std::make_shared<ExcelDataStatistics>(j["BasicStatistics"].get<ExcelDataStatistics>()));
    if (j.contains("Results") && !j["Results"].is_null()) v.SetResults(j["Results"].get<std::vector<AnalyzedTableDescription>>());
    if (j.contains("SuggestedFile") && !j["SuggestedFile"].is_null()) v.SetSuggestedFile(j["SuggestedFile"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
