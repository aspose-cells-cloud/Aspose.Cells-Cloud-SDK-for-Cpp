#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// PclSaveOptions Represents the options of saving a PCL (Printer Command Language) file.
class PclSaveOptions : public SaveOptions {
public:
    virtual ~PclSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetFontFullName() const { return _fontFullName; }
    void SetFontFullName(const std::string& value) { _fontFullName = value; }

    const std::string& GetFontPclName() const { return _fontPclName; }
    void SetFontPclName(const std::string& value) { _fontPclName = value; }

private:
    std::string _fontFullName;
    std::string _fontPclName;
};

void to_json(nlohmann::json& j, const PclSaveOptions& v);
void from_json(const nlohmann::json& j, PclSaveOptions& v);

} // namespace Aspose::Cells::Cloud
