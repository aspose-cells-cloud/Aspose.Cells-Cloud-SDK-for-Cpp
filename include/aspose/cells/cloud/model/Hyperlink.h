#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class CellArea;

/// Hyperlink Encapsulates the object that represents a hyperlink.
class Hyperlink : public LinkElement {
public:
    virtual ~Hyperlink() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents the address of a hyperlink.
    const std::string& GetAddress() const { return _address; }
    void SetAddress(const std::string& value) { _address = value; }

    /// Gets the range of hyperlink.
    std::shared_ptr<CellArea> GetArea() const { return _area; }
    void SetArea(std::shared_ptr<CellArea> value) { _area = std::move(value); }

    /// Returns or sets the ScreenTip text for the specified hyperlink.
    const std::string& GetScreenTip() const { return _screenTip; }
    void SetScreenTip(const std::string& value) { _screenTip = value; }

    /// Represents the text to be displayed for the specified hyperlink. The default value is the address of the hyperlink.
    const std::string& GetTextToDisplay() const { return _textToDisplay; }
    void SetTextToDisplay(const std::string& value) { _textToDisplay = value; }

    /// Gets the link type.
    const std::string& GetLinkType() const { return _linkType; }
    void SetLinkType(const std::string& value) { _linkType = value; }

private:
    std::string _address;
    std::shared_ptr<CellArea> _area;
    std::string _screenTip;
    std::string _textToDisplay;
    std::string _linkType;
};

void to_json(nlohmann::json& j, const Hyperlink& v);
void from_json(const nlohmann::json& j, Hyperlink& v);

} // namespace Aspose::Cells::Cloud
