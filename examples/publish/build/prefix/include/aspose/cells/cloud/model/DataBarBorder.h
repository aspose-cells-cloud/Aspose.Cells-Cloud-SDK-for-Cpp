#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class Color;

/// DataBarBorder Represents the border of the data bars specified by a conditional formatting rule.
class DataBarBorder {
public:
    virtual ~DataBarBorder() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the border's color of data bars specified by a conditional formatting rule.
    std::shared_ptr<Color> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<Color> value) { _color = std::move(value); }

    /// Gets or sets the border's type of data bars specified by a conditional formatting rule.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

private:
    std::shared_ptr<Color> _color;
    std::string _type;
};

void to_json(nlohmann::json& j, const DataBarBorder& v);
void from_json(const nlohmann::json& j, DataBarBorder& v);

} // namespace Aspose::Cells::Cloud
