#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// BrokenLink Represents a broken hyperlink found within a spreadsheet, including its location and target address.
class BrokenLink {
public:
    virtual ~BrokenLink() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetFilename() const { return _filename; }
    void SetFilename(const std::string& value) { _filename = value; }

    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

    const std::string& GetPosition() const { return _position; }
    void SetPosition(const std::string& value) { _position = value; }

    const std::string& GetLinkAddress() const { return _linkAddress; }
    void SetLinkAddress(const std::string& value) { _linkAddress = value; }

private:
    std::string _filename;
    std::string _worksheet;
    std::string _position;
    std::string _linkAddress;
};

void to_json(nlohmann::json& j, const BrokenLink& v);
void from_json(const nlohmann::json& j, BrokenLink& v);

} // namespace Aspose::Cells::Cloud
