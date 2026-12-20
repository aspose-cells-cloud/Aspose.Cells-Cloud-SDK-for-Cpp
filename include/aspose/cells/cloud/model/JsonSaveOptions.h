#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

class CellArea;

/// JsonSaveOptions Represents options of saving .json file.
class JsonSaveOptions : public SaveOptions {
public:
    virtual ~JsonSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<CellArea> GetExportArea() const { return _exportArea; }
    void SetExportArea(std::shared_ptr<CellArea> value) { _exportArea = std::move(value); }

    const std::optional<bool>& GetHasHeaderRow() const { return _hasHeaderRow; }
    void SetHasHeaderRow(std::optional<bool> value) { _hasHeaderRow = std::move(value); }
    void SetHasHeaderRow(bool value) { _hasHeaderRow = value; }

    const std::optional<bool>& GetExportAsString() const { return _exportAsString; }
    void SetExportAsString(std::optional<bool> value) { _exportAsString = std::move(value); }
    void SetExportAsString(bool value) { _exportAsString = value; }

    const std::string& GetIndent() const { return _indent; }
    void SetIndent(const std::string& value) { _indent = value; }

private:
    std::shared_ptr<CellArea> _exportArea;
    std::optional<bool> _hasHeaderRow;
    std::optional<bool> _exportAsString;
    std::string _indent;
};

void to_json(nlohmann::json& j, const JsonSaveOptions& v);
void from_json(const nlohmann::json& j, JsonSaveOptions& v);

} // namespace Aspose::Cells::Cloud
