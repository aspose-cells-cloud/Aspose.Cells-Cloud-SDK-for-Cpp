#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// DbfSaveOptions Represents the options of saving dbf file.
class DbfSaveOptions : public SaveOptions {
public:
    virtual ~DbfSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetExportAsString() const { return _exportAsString; }
    void SetExportAsString(std::optional<bool> value) { _exportAsString = std::move(value); }
    void SetExportAsString(bool value) { _exportAsString = value; }

private:
    std::optional<bool> _exportAsString;
};

void to_json(nlohmann::json& j, const DbfSaveOptions& v);
void from_json(const nlohmann::json& j, DbfSaveOptions& v);

} // namespace Aspose::Cells::Cloud
