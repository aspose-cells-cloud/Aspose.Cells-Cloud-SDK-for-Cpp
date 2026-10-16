#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// ResultDestination Represents result destination.
class ResultDestination {
public:
    virtual ~ResultDestination() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents destination data type.
    const std::string& GetDestinationType() const { return _destinationType; }
    void SetDestinationType(const std::string& value) { _destinationType = value; }

    /// Represents input file.
    const std::string& GetInputFile() const { return _inputFile; }
    void SetInputFile(const std::string& value) { _inputFile = value; }

    /// Represents output file.
    const std::string& GetOutputFile() const { return _outputFile; }
    void SetOutputFile(const std::string& value) { _outputFile = value; }

private:
    std::string _destinationType;
    std::string _inputFile;
    std::string _outputFile;
};

void to_json(nlohmann::json& j, const ResultDestination& v);
void from_json(const nlohmann::json& j, ResultDestination& v);

} // namespace Aspose::Cells::Cloud
