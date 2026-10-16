#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;

/// OleObject Represents an OleObject in a worksheet.
class OleObject : public Shape {
public:
    virtual ~OleObject() = default;
    virtual nlohmann::json ToJson() const;
    /// True if the specified object is displayed as an icon and the image will not be auto changed.
    const std::optional<bool>& GetDisplayAsIcon() const { return _displayAsIcon; }
    void SetDisplayAsIcon(std::optional<bool> value) { _displayAsIcon = std::move(value); }
    void SetDisplayAsIcon(bool value) { _displayAsIcon = value; }

    /// Gets and sets the file type of the embedded ole object data
    const std::string& GetFileFormatType() const { return _fileFormatType; }
    void SetFileFormatType(const std::string& value) { _fileFormatType = value; }

    /// Gets or sets the path and name of the source file for the linked image.
    const std::string& GetImageSourceFullName() const { return _imageSourceFullName; }
    void SetImageSourceFullName(const std::string& value) { _imageSourceFullName = value; }

    /// True indicates that the size of the ole object will be auto changed as the size of snapshot of the embedded content when the ole object is activated.
    const std::optional<bool>& GetIsAutoSize() const { return _isAutoSize; }
    void SetIsAutoSize(std::optional<bool> value) { _isAutoSize = std::move(value); }
    void SetIsAutoSize(bool value) { _isAutoSize = value; }

    /// Returns true if the OleObject links to the file.
    const std::optional<bool>& GetIsLink() const { return _isLink; }
    void SetIsLink(std::optional<bool> value) { _isLink = std::move(value); }
    void SetIsLink(bool value) { _isLink = value; }

    /// Gets or sets the ProgID of the OLE object.
    const std::string& GetProgID() const { return _progID; }
    void SetProgID(const std::string& value) { _progID = value; }

    /// Returns the source full name of the source file for the linked OLE object.
    const std::string& GetSourceFullName() const { return _sourceFullName; }
    void SetSourceFullName(const std::string& value) { _sourceFullName = value; }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::optional<bool> _displayAsIcon;
    std::string _fileFormatType;
    std::string _imageSourceFullName;
    std::optional<bool> _isAutoSize;
    std::optional<bool> _isLink;
    std::string _progID;
    std::string _sourceFullName;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const OleObject& v);
void from_json(const nlohmann::json& j, OleObject& v);

} // namespace Aspose::Cells::Cloud
