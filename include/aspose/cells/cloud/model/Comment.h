#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Comment Encapsulates the object that represents a cell comment.
class Comment : public LinkElement {
public:
    virtual ~Comment() = default;
    virtual nlohmann::json ToJson() const;
    /// Property: CellName attribute with XmlElement tag in the class.
    const std::string& GetCellName() const { return _cellName; }
    void SetCellName(const std::string& value) { _cellName = value; }

    /// Gets and sets Name of the original comment author
    const std::string& GetAuthor() const { return _author; }
    void SetAuthor(const std::string& value) { _author = value; }

    /// Gets and sets the html string which contains data and some formats in this comment.
    const std::string& GetHtmlNote() const { return _htmlNote; }
    void SetHtmlNote(const std::string& value) { _htmlNote = value; }

    /// Represents the content of comment.
    const std::string& GetNote() const { return _note; }
    void SetNote(const std::string& value) { _note = value; }

    /// Indicates if size of comment is adjusted automatically according to its content.
    const std::optional<bool>& GetAutoSize() const { return _autoSize; }
    void SetAutoSize(std::optional<bool> value) { _autoSize = std::move(value); }
    void SetAutoSize(bool value) { _autoSize = value; }

    /// Represents if the comment is visible or not.
    const std::optional<bool>& GetIsVisible() const { return _isVisible; }
    void SetIsVisible(std::optional<bool> value) { _isVisible = std::move(value); }
    void SetIsVisible(bool value) { _isVisible = value; }

    /// Represents the width of the comment, in unit of pixels.
    const std::optional<int32_t>& GetWidth() const { return _width; }
    void SetWidth(std::optional<int32_t> value) { _width = std::move(value); }
    void SetWidth(int32_t value) { _width = value; }

    /// Represents the Height of the comment, in unit of pixels.
    const std::optional<int32_t>& GetHeight() const { return _height; }
    void SetHeight(std::optional<int32_t> value) { _height = std::move(value); }
    void SetHeight(int32_t value) { _height = value; }

    /// Gets and sets the text horizontal alignment type of the comment.
    const std::string& GetTextHorizontalAlignment() const { return _textHorizontalAlignment; }
    void SetTextHorizontalAlignment(const std::string& value) { _textHorizontalAlignment = value; }

    /// Gets and sets the text orientation type of the comment.
    const std::string& GetTextOrientationType() const { return _textOrientationType; }
    void SetTextOrientationType(const std::string& value) { _textOrientationType = value; }

    /// Gets and sets the text vertical alignment type of the comment.
    const std::string& GetTextVerticalAlignment() const { return _textVerticalAlignment; }
    void SetTextVerticalAlignment(const std::string& value) { _textVerticalAlignment = value; }

private:
    std::string _cellName;
    std::string _author;
    std::string _htmlNote;
    std::string _note;
    std::optional<bool> _autoSize;
    std::optional<bool> _isVisible;
    std::optional<int32_t> _width;
    std::optional<int32_t> _height;
    std::string _textHorizontalAlignment;
    std::string _textOrientationType;
    std::string _textVerticalAlignment;
};

void to_json(nlohmann::json& j, const Comment& v);
void from_json(const nlohmann::json& j, Comment& v);

} // namespace Aspose::Cells::Cloud
