#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// XlsbSaveOptions Represents the options of saving .xlsb file.
class XlsbSaveOptions : public SaveOptions {
public:
    virtual ~XlsbSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetExportAllColumnIndexes() const { return _exportAllColumnIndexes; }
    void SetExportAllColumnIndexes(std::optional<bool> value) { _exportAllColumnIndexes = std::move(value); }
    void SetExportAllColumnIndexes(bool value) { _exportAllColumnIndexes = value; }

    const std::string& GetCompressionType() const { return _compressionType; }
    void SetCompressionType(const std::string& value) { _compressionType = value; }

private:
    std::optional<bool> _exportAllColumnIndexes;
    std::string _compressionType;
};

void to_json(nlohmann::json& j, const XlsbSaveOptions& v);
void from_json(const nlohmann::json& j, XlsbSaveOptions& v);

} // namespace Aspose::Cells::Cloud
