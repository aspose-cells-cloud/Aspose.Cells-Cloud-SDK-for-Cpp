#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// OoxmlSaveOptions Represents options of saving ooxml file.
class OoxmlSaveOptions : public SaveOptions {
public:
    virtual ~OoxmlSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetExportCellName() const { return _exportCellName; }
    void SetExportCellName(std::optional<bool> value) { _exportCellName = std::move(value); }
    void SetExportCellName(bool value) { _exportCellName = value; }

    const std::optional<bool>& GetUpdateZoom() const { return _updateZoom; }
    void SetUpdateZoom(std::optional<bool> value) { _updateZoom = std::move(value); }
    void SetUpdateZoom(bool value) { _updateZoom = value; }

    const std::optional<bool>& GetEnableZip64() const { return _enableZip64; }
    void SetEnableZip64(std::optional<bool> value) { _enableZip64 = std::move(value); }
    void SetEnableZip64(bool value) { _enableZip64 = value; }

    const std::optional<bool>& GetEmbedOoxmlAsOleObject() const { return _embedOoxmlAsOleObject; }
    void SetEmbedOoxmlAsOleObject(std::optional<bool> value) { _embedOoxmlAsOleObject = std::move(value); }
    void SetEmbedOoxmlAsOleObject(bool value) { _embedOoxmlAsOleObject = value; }

    const std::string& GetCompressionType() const { return _compressionType; }
    void SetCompressionType(const std::string& value) { _compressionType = value; }

private:
    std::optional<bool> _exportCellName;
    std::optional<bool> _updateZoom;
    std::optional<bool> _enableZip64;
    std::optional<bool> _embedOoxmlAsOleObject;
    std::string _compressionType;
};

void to_json(nlohmann::json& j, const OoxmlSaveOptions& v);
void from_json(const nlohmann::json& j, OoxmlSaveOptions& v);

} // namespace Aspose::Cells::Cloud
