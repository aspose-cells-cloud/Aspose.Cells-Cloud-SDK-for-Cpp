#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class DataSource;
class ImportPosition;

/// ImportJsonRequest Indicates import xml data request
class ImportJsonRequest {
public:
    virtual ~ImportJsonRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Json file source
    std::shared_ptr<DataSource> GetJsonFileSource() const { return _jsonFileSource; }
    void SetJsonFileSource(std::shared_ptr<DataSource> value) { _jsonFileSource = std::move(value); }

    /// Import position description.
    std::shared_ptr<ImportPosition> GetImportPosition() const { return _importPosition; }
    void SetImportPosition(std::shared_ptr<ImportPosition> value) { _importPosition = std::move(value); }

    /// Base64String default is null
    const std::string& GetJsonContent() const { return _jsonContent; }
    void SetJsonContent(const std::string& value) { _jsonContent = value; }

private:
    std::shared_ptr<DataSource> _jsonFileSource;
    std::shared_ptr<ImportPosition> _importPosition;
    std::string _jsonContent;
};

void to_json(nlohmann::json& j, const ImportJsonRequest& v);
void from_json(const nlohmann::json& j, ImportJsonRequest& v);

} // namespace Aspose::Cells::Cloud
