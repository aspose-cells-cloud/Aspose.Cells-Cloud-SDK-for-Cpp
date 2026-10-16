#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class DigitalSignature;
class Protection;

/// ProtectWorkbookRequest Indicates protect workbook request
class ProtectWorkbookRequest {
public:
    virtual ~ProtectWorkbookRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates aways open read-only.
    const std::optional<bool>& GetAwaysOpenReadOnly() const { return _awaysOpenReadOnly; }
    void SetAwaysOpenReadOnly(std::optional<bool> value) { _awaysOpenReadOnly = std::move(value); }
    void SetAwaysOpenReadOnly(bool value) { _awaysOpenReadOnly = value; }

    /// Indicates encrypt with password.
    const std::string& GetEncryptWithPassword() const { return _encryptWithPassword; }
    void SetEncryptWithPassword(const std::string& value) { _encryptWithPassword = value; }

    /// Represents the various types of protection options available for a worksheet.
    std::shared_ptr<Protection> GetProtectCurrentSheet() const { return _protectCurrentSheet; }
    void SetProtectCurrentSheet(std::shared_ptr<Protection> value) { _protectCurrentSheet = std::move(value); }

    /// Represents the various types of protection options available for all worksheets.
    std::shared_ptr<Protection> GetProtectAllSheets() const { return _protectAllSheets; }
    void SetProtectAllSheets(std::shared_ptr<Protection> value) { _protectAllSheets = std::move(value); }

    /// Indicates protect workbook structure. All, Contents, Objects, Scenarios, Structure, Windows, and None.
    const std::string& GetProtectWorkbookStructure() const { return _protectWorkbookStructure; }
    void SetProtectWorkbookStructure(const std::string& value) { _protectWorkbookStructure = value; }

    /// Indicates signature in file.
    std::shared_ptr<DigitalSignature> GetDigitalSignature() const { return _digitalSignature; }
    void SetDigitalSignature(std::shared_ptr<DigitalSignature> value) { _digitalSignature = std::move(value); }

    /// Indicates mark as final.
    const std::optional<bool>& GetMarkAsFinal() const { return _markAsFinal; }
    void SetMarkAsFinal(std::optional<bool> value) { _markAsFinal = std::move(value); }
    void SetMarkAsFinal(bool value) { _markAsFinal = value; }

private:
    std::optional<bool> _awaysOpenReadOnly;
    std::string _encryptWithPassword;
    std::shared_ptr<Protection> _protectCurrentSheet;
    std::shared_ptr<Protection> _protectAllSheets;
    std::string _protectWorkbookStructure;
    std::shared_ptr<DigitalSignature> _digitalSignature;
    std::optional<bool> _markAsFinal;
};

void to_json(nlohmann::json& j, const ProtectWorkbookRequest& v);
void from_json(const nlohmann::json& j, ProtectWorkbookRequest& v);

} // namespace Aspose::Cells::Cloud
