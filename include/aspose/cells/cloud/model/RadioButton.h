#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class GroupBox;
class Link;

/// RadioButton Represents a radio button.
class RadioButton : public Shape {
public:
    virtual ~RadioButton() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the GroupBox that contains this RadioButton.
    std::shared_ptr<GroupBox> GetGroupBox() const { return _groupBox; }
    void SetGroupBox(std::shared_ptr<GroupBox> value) { _groupBox = std::move(value); }

    /// Indicates if the radiobutton is checked or not.
    const std::optional<bool>& GetIsChecked() const { return _isChecked; }
    void SetIsChecked(std::optional<bool> value) { _isChecked = std::move(value); }
    void SetIsChecked(bool value) { _isChecked = value; }

    /// Indicates whether the combobox has 3-D shading.
    const std::optional<bool>& GetShadow() const { return _shadow; }
    void SetShadow(std::optional<bool> value) { _shadow = std::move(value); }
    void SetShadow(bool value) { _shadow = value; }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::shared_ptr<GroupBox> _groupBox;
    std::optional<bool> _isChecked;
    std::optional<bool> _shadow;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const RadioButton& v);
void from_json(const nlohmann::json& j, RadioButton& v);

} // namespace Aspose::Cells::Cloud
