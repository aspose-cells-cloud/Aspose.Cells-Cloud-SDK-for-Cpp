#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// PdfSecurityOptions Options for encrypting and access permissions for a PDF document.            PDF/A does not allow security setting.
class PdfSecurityOptions {
public:
    virtual ~PdfSecurityOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetAnnotationsPermission() const { return _annotationsPermission; }
    void SetAnnotationsPermission(std::optional<bool> value) { _annotationsPermission = std::move(value); }
    void SetAnnotationsPermission(bool value) { _annotationsPermission = value; }

    const std::optional<bool>& GetAssembleDocumentPermission() const { return _assembleDocumentPermission; }
    void SetAssembleDocumentPermission(std::optional<bool> value) { _assembleDocumentPermission = std::move(value); }
    void SetAssembleDocumentPermission(bool value) { _assembleDocumentPermission = value; }

    const std::optional<bool>& GetExtractContentPermission() const { return _extractContentPermission; }
    void SetExtractContentPermission(std::optional<bool> value) { _extractContentPermission = std::move(value); }
    void SetExtractContentPermission(bool value) { _extractContentPermission = value; }

    const std::optional<bool>& GetFillFormsPermission() const { return _fillFormsPermission; }
    void SetFillFormsPermission(std::optional<bool> value) { _fillFormsPermission = std::move(value); }
    void SetFillFormsPermission(bool value) { _fillFormsPermission = value; }

    const std::optional<bool>& GetFullQualityPrintPermission() const { return _fullQualityPrintPermission; }
    void SetFullQualityPrintPermission(std::optional<bool> value) { _fullQualityPrintPermission = std::move(value); }
    void SetFullQualityPrintPermission(bool value) { _fullQualityPrintPermission = value; }

    const std::optional<bool>& GetModifyDocumentPermission() const { return _modifyDocumentPermission; }
    void SetModifyDocumentPermission(std::optional<bool> value) { _modifyDocumentPermission = std::move(value); }
    void SetModifyDocumentPermission(bool value) { _modifyDocumentPermission = value; }

    const std::string& GetOwnerPassword() const { return _ownerPassword; }
    void SetOwnerPassword(const std::string& value) { _ownerPassword = value; }

    const std::optional<bool>& GetPrintPermission() const { return _printPermission; }
    void SetPrintPermission(std::optional<bool> value) { _printPermission = std::move(value); }
    void SetPrintPermission(bool value) { _printPermission = value; }

    const std::string& GetUserPassword() const { return _userPassword; }
    void SetUserPassword(const std::string& value) { _userPassword = value; }

private:
    std::optional<bool> _annotationsPermission;
    std::optional<bool> _assembleDocumentPermission;
    std::optional<bool> _extractContentPermission;
    std::optional<bool> _fillFormsPermission;
    std::optional<bool> _fullQualityPrintPermission;
    std::optional<bool> _modifyDocumentPermission;
    std::string _ownerPassword;
    std::optional<bool> _printPermission;
    std::string _userPassword;
};

void to_json(nlohmann::json& j, const PdfSecurityOptions& v);
void from_json(const nlohmann::json& j, PdfSecurityOptions& v);

} // namespace Aspose::Cells::Cloud
