#include "aspose/cells/cloud/model/ResultDestination.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ResultDestination::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_destinationType.empty()) j["DestinationType"] = _destinationType;
    if (!_inputFile.empty()) j["InputFile"] = _inputFile;
    if (!_outputFile.empty()) j["OutputFile"] = _outputFile;
    return j;
}

void to_json(nlohmann::json& j, const ResultDestination& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ResultDestination& v) {
    if (j.contains("DestinationType") && !j["DestinationType"].is_null()) v.SetDestinationType(j["DestinationType"].get<std::string>());
    if (j.contains("InputFile") && !j["InputFile"].is_null()) v.SetInputFile(j["InputFile"].get<std::string>());
    if (j.contains("OutputFile") && !j["OutputFile"].is_null()) v.SetOutputFile(j["OutputFile"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
