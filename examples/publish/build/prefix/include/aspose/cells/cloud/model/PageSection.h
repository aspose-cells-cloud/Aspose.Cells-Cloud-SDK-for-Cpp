#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// PageSection Class summary: Includes interactive discussions, group projects, guest speakers, and practical applications of course material.
class PageSection {
public:
    virtual ~PageSection() = default;
    virtual nlohmann::json ToJson() const;
    /// 0,1,2  left , middle ,right
    const std::optional<int32_t>& GetSection() const { return _section; }
    void SetSection(std::optional<int32_t> value) { _section = std::move(value); }
    void SetSection(int32_t value) { _section = value; }

    /// page context script
    const std::string& GetContext() const { return _context; }
    void SetContext(const std::string& value) { _context = value; }

    /// A property named "Picture" with both getter and setter methods of type string is defined.
    const std::string& GetPicture() const { return _picture; }
    void SetPicture(const std::string& value) { _picture = value; }

    /// fisrt page context script
    const std::string& GetFisrtPageContext() const { return _fisrtPageContext; }
    void SetFisrtPageContext(const std::string& value) { _fisrtPageContext = value; }

    /// Even page context script
    const std::string& GetEvenPageContext() const { return _evenPageContext; }
    void SetEvenPageContext(const std::string& value) { _evenPageContext = value; }

private:
    std::optional<int32_t> _section;
    std::string _context;
    std::string _picture;
    std::string _fisrtPageContext;
    std::string _evenPageContext;
};

void to_json(nlohmann::json& j, const PageSection& v);
void from_json(const nlohmann::json& j, PageSection& v);

} // namespace Aspose::Cells::Cloud
