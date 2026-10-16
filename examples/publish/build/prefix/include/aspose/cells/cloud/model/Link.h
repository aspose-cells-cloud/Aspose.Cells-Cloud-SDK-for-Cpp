#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// Link I'm glad to help! Please provide me with the features you would like me to summarize.
class Link {
public:
    virtual ~Link() = default;
    virtual nlohmann::json ToJson() const;
    /// Has a property named Href with the attribute ElementName set to "href".
    const std::string& GetHref() const { return _href; }
    void SetHref(const std::string& value) { _href = value; }

    const std::string& GetRel() const { return _rel; }
    void SetRel(const std::string& value) { _rel = value; }

    const std::string& GetTitle() const { return _title; }
    void SetTitle(const std::string& value) { _title = value; }

    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

private:
    std::string _href;
    std::string _rel;
    std::string _title;
    std::string _type;
};

void to_json(nlohmann::json& j, const Link& v);
void from_json(const nlohmann::json& j, Link& v);

} // namespace Aspose::Cells::Cloud
