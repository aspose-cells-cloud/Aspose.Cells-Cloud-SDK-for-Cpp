#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// XlsSaveOptions Represents the options of saving .xls file.
class XlsSaveOptions : public SaveOptions {
public:
    virtual ~XlsSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetMatchColor() const { return _matchColor; }
    void SetMatchColor(std::optional<bool> value) { _matchColor = std::move(value); }
    void SetMatchColor(bool value) { _matchColor = value; }

    const std::optional<bool>& GetWpsCompatibility() const { return _wpsCompatibility; }
    void SetWpsCompatibility(std::optional<bool> value) { _wpsCompatibility = std::move(value); }
    void SetWpsCompatibility(bool value) { _wpsCompatibility = value; }

private:
    std::optional<bool> _matchColor;
    std::optional<bool> _wpsCompatibility;
};

void to_json(nlohmann::json& j, const XlsSaveOptions& v);
void from_json(const nlohmann::json& j, XlsSaveOptions& v);

} // namespace Aspose::Cells::Cloud
