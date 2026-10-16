#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Name Represents a defined name for a range of cells.
class Name : public LinkElement {
public:
    virtual ~Name() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the comment of the name. Only applies for Excel 2007.
    const std::string& GetComment() const { return _comment; }
    void SetComment(const std::string& value) { _comment = value; }

    /// Property Summary: WorksheetIndex is an optional integer property marked with the XmlElement attribute "worksheetindex".
    const std::optional<int32_t>& GetWorksheetIndex() const { return _worksheetIndex; }
    void SetWorksheetIndex(std::optional<int32_t> value) { _worksheetIndex = std::move(value); }
    void SetWorksheetIndex(int32_t value) { _worksheetIndex = value; }

    /// Indicates whether this name is referred by other formulas.
    const std::optional<bool>& GetIsReferred() const { return _isReferred; }
    void SetIsReferred(std::optional<bool> value) { _isReferred = std::move(value); }
    void SetIsReferred(bool value) { _isReferred = value; }

    /// Indicates whether the name is visible.
    const std::optional<bool>& GetIsVisible() const { return _isVisible; }
    void SetIsVisible(std::optional<bool> value) { _isVisible = std::move(value); }
    void SetIsVisible(bool value) { _isVisible = value; }

    /// Gets or sets a R1C1 reference of the .
    const std::string& GetR1C1RefersTo() const { return _r1C1RefersTo; }
    void SetR1C1RefersTo(const std::string& value) { _r1C1RefersTo = value; }

    /// Returns or sets the formula that the name is defined to refer to, beginning with an equal sign.
    const std::string& GetRefersTo() const { return _refersTo; }
    void SetRefersTo(const std::string& value) { _refersTo = value; }

    /// Gets the name text of the object.
    const std::string& GetText() const { return _text; }
    void SetText(const std::string& value) { _text = value; }

private:
    std::string _comment;
    std::optional<int32_t> _worksheetIndex;
    std::optional<bool> _isReferred;
    std::optional<bool> _isVisible;
    std::string _r1C1RefersTo;
    std::string _refersTo;
    std::string _text;
};

void to_json(nlohmann::json& j, const Name& v);
void from_json(const nlohmann::json& j, Name& v);

} // namespace Aspose::Cells::Cloud
