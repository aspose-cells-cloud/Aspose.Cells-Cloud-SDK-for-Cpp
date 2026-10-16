#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// CustomParserConfig I'm happy to help! Please provide me with the features you would like me to summarize for the class.
class CustomParserConfig {
public:
    virtual ~CustomParserConfig() = default;
    virtual nlohmann::json ToJson() const;
    /// Point Column
    const std::optional<int32_t>& GetColumnIndex() const { return _columnIndex; }
    void SetColumnIndex(std::optional<int32_t> value) { _columnIndex = std::move(value); }
    void SetColumnIndex(int32_t value) { _columnIndex = value; }

    /// data parser method. ToDateTime ToString
    const std::string& GetParseMethod() const { return _parseMethod; }
    void SetParseMethod(const std::string& value) { _parseMethod = value; }

    /// A property that allows storing and retrieving custom styling information for an object.
    const std::string& GetCustomStyle() const { return _customStyle; }
    void SetCustomStyle(const std::string& value) { _customStyle = value; }

private:
    std::optional<int32_t> _columnIndex;
    std::string _parseMethod;
    std::string _customStyle;
};

void to_json(nlohmann::json& j, const CustomParserConfig& v);
void from_json(const nlohmann::json& j, CustomParserConfig& v);

} // namespace Aspose::Cells::Cloud
