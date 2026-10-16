#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class DataSource;
class FileSource;

/// ImportOption Class Summary: This class covers the features of artificial intelligence, machine learning, deep learning, and natural language processing.
class ImportOption {
public:
    virtual ~ImportOption() = default;
    virtual nlohmann::json ToJson() const;
    /// Destination worksheet name.
    const std::string& GetDestinationWorksheet() const { return _destinationWorksheet; }
    void SetDestinationWorksheet(const std::string& value) { _destinationWorksheet = value; }

    /// A boolean property `IsInsert` that can be both read and written.
    const std::optional<bool>& GetIsInsert() const { return _isInsert; }
    void SetIsInsert(std::optional<bool> value) { _isInsert = std::move(value); }
    void SetIsInsert(bool value) { _isInsert = value; }

    const std::string& GetImportDataType() const { return _importDataType; }
    void SetImportDataType(const std::string& value) { _importDataType = value; }

    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    std::shared_ptr<FileSource> GetSource() const { return _source; }
    void SetSource(std::shared_ptr<FileSource> value) { _source = std::move(value); }

private:
    std::string _destinationWorksheet;
    std::optional<bool> _isInsert;
    std::string _importDataType;
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileSource> _source;
};

void to_json(nlohmann::json& j, const ImportOption& v);
void from_json(const nlohmann::json& j, ImportOption& v);

} // namespace Aspose::Cells::Cloud
