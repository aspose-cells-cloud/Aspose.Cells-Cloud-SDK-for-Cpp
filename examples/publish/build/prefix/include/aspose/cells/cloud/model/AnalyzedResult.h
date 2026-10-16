#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/AnalyzedTableDescription.h"

namespace Aspose::Cells::Cloud {

class ExcelDataStatistics;

/// AnalyzedResult Represents results of analyzed data.
class AnalyzedResult {
public:
    virtual ~AnalyzedResult() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents the file name of data file.
    const std::string& GetFilename() const { return _filename; }
    void SetFilename(const std::string& value) { _filename = value; }

    /// Represents summary about results of analyzed data.
    const std::string& GetDescription() const { return _description; }
    void SetDescription(const std::string& value) { _description = value; }

    /// Represents Excel data statistics.
    std::shared_ptr<ExcelDataStatistics> GetBasicStatistics() const { return _basicStatistics; }
    void SetBasicStatistics(std::shared_ptr<ExcelDataStatistics> value) { _basicStatistics = std::move(value); }

    /// Represents analyzed table description.
    const std::vector<AnalyzedTableDescription>& GetResults() const { return _results; }
    void SetResults(std::vector<AnalyzedTableDescription> value) { _results = std::move(value); }

    /// base64String Excel file
    const std::string& GetSuggestedFile() const { return _suggestedFile; }
    void SetSuggestedFile(const std::string& value) { _suggestedFile = value; }

private:
    std::string _filename;
    std::string _description;
    std::shared_ptr<ExcelDataStatistics> _basicStatistics;
    std::vector<AnalyzedTableDescription> _results;
    std::string _suggestedFile;
};

void to_json(nlohmann::json& j, const AnalyzedResult& v);
void from_json(const nlohmann::json& j, AnalyzedResult& v);

} // namespace Aspose::Cells::Cloud
