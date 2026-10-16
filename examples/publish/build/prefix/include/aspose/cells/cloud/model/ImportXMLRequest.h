#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class DataSource;
class ImportPosition;

/// ImportXMLRequest Indicates import xml data request
class ImportXMLRequest {
public:
    virtual ~ImportXMLRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// XML file source
    std::shared_ptr<DataSource> GetXMLFileSource() const { return _xMLFileSource; }
    void SetXMLFileSource(std::shared_ptr<DataSource> value) { _xMLFileSource = std::move(value); }

    /// Import position description.
    std::shared_ptr<ImportPosition> GetImportPosition() const { return _importPosition; }
    void SetImportPosition(std::shared_ptr<ImportPosition> value) { _importPosition = std::move(value); }

    /// Base64String default is null
    const std::string& GetXMLContent() const { return _xMLContent; }
    void SetXMLContent(const std::string& value) { _xMLContent = value; }

private:
    std::shared_ptr<DataSource> _xMLFileSource;
    std::shared_ptr<ImportPosition> _importPosition;
    std::string _xMLContent;
};

void to_json(nlohmann::json& j, const ImportXMLRequest& v);
void from_json(const nlohmann::json& j, ImportXMLRequest& v);

} // namespace Aspose::Cells::Cloud
