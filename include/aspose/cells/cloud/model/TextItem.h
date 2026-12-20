#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// TextItem Represents a text item found during a text search operation, including its location and content.
class TextItem {
public:
    virtual ~TextItem() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetFilename() const { return _filename; }
    void SetFilename(const std::string& value) { _filename = value; }

    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

    const std::string& GetPosition() const { return _position; }
    void SetPosition(const std::string& value) { _position = value; }

    const std::string& GetContent() const { return _content; }
    void SetContent(const std::string& value) { _content = value; }

private:
    std::string _filename;
    std::string _worksheet;
    std::string _position;
    std::string _content;
};

void to_json(nlohmann::json& j, const TextItem& v);
void from_json(const nlohmann::json& j, TextItem& v);

} // namespace Aspose::Cells::Cloud
