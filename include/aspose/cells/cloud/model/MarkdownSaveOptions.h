#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// MarkdownSaveOptions Represents options of saving .md file.
class MarkdownSaveOptions : public SaveOptions {
public:
    virtual ~MarkdownSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetEncoding() const { return _encoding; }
    void SetEncoding(const std::string& value) { _encoding = value; }

    const std::string& GetFormatStrategy() const { return _formatStrategy; }
    void SetFormatStrategy(const std::string& value) { _formatStrategy = value; }

    const std::string& GetLineSeparator() const { return _lineSeparator; }
    void SetLineSeparator(const std::string& value) { _lineSeparator = value; }

private:
    std::string _encoding;
    std::string _formatStrategy;
    std::string _lineSeparator;
};

void to_json(nlohmann::json& j, const MarkdownSaveOptions& v);
void from_json(const nlohmann::json& j, MarkdownSaveOptions& v);

} // namespace Aspose::Cells::Cloud
