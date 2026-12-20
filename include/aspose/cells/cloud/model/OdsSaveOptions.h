#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// OdsSaveOptions Represents options of saving .ods file.
class OdsSaveOptions : public SaveOptions {
public:
    virtual ~OdsSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetGeneratorType() const { return _generatorType; }
    void SetGeneratorType(const std::string& value) { _generatorType = value; }

    const std::string& GetOdfStrictVersion() const { return _odfStrictVersion; }
    void SetOdfStrictVersion(const std::string& value) { _odfStrictVersion = value; }

    const std::optional<bool>& GetIgnorePivotTables() const { return _ignorePivotTables; }
    void SetIgnorePivotTables(std::optional<bool> value) { _ignorePivotTables = std::move(value); }
    void SetIgnorePivotTables(bool value) { _ignorePivotTables = value; }

private:
    std::string _generatorType;
    std::string _odfStrictVersion;
    std::optional<bool> _ignorePivotTables;
};

void to_json(nlohmann::json& j, const OdsSaveOptions& v);
void from_json(const nlohmann::json& j, OdsSaveOptions& v);

} // namespace Aspose::Cells::Cloud
