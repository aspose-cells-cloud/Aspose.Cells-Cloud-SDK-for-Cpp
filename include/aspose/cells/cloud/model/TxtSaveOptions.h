#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// TxtSaveOptions Represents the options of saving .txt file.
class TxtSaveOptions : public SaveOptions {
public:
    virtual ~TxtSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetQuoteType() const { return _quoteType; }
    void SetQuoteType(const std::string& value) { _quoteType = value; }

    const std::string& GetSeparator() const { return _separator; }
    void SetSeparator(const std::string& value) { _separator = value; }

    const std::string& GetSeparatorString() const { return _separatorString; }
    void SetSeparatorString(const std::string& value) { _separatorString = value; }

    const std::optional<bool>& GetAlwaysQuoted() const { return _alwaysQuoted; }
    void SetAlwaysQuoted(std::optional<bool> value) { _alwaysQuoted = std::move(value); }
    void SetAlwaysQuoted(bool value) { _alwaysQuoted = value; }

private:
    std::string _quoteType;
    std::string _separator;
    std::string _separatorString;
    std::optional<bool> _alwaysQuoted;
};

void to_json(nlohmann::json& j, const TxtSaveOptions& v);
void from_json(const nlohmann::json& j, TxtSaveOptions& v);

} // namespace Aspose::Cells::Cloud
