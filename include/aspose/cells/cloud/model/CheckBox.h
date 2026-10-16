#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;

/// CheckBox Represents a check box object in a worksheet.
class CheckBox : public Shape {
public:
    virtual ~CheckBox() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or set checkbox' value.
    const std::string& GetCheckedValue() const { return _checkedValue; }
    void SetCheckedValue(const std::string& value) { _checkedValue = value; }

    /// Indicates whether the combobox has 3-D shading.
    const std::optional<bool>& GetShadow() const { return _shadow; }
    void SetShadow(std::optional<bool> value) { _shadow = std::move(value); }
    void SetShadow(bool value) { _shadow = value; }

    /// Indicates if the checkbox is checked or not.
    const std::optional<bool>& GetValue() const { return _value; }
    void SetValue(std::optional<bool> value) { _value = std::move(value); }
    void SetValue(bool value) { _value = value; }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::string _checkedValue;
    std::optional<bool> _shadow;
    std::optional<bool> _value;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const CheckBox& v);
void from_json(const nlohmann::json& j, CheckBox& v);

} // namespace Aspose::Cells::Cloud
