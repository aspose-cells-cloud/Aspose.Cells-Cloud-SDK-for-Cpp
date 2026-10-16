#include "aspose/cells/cloud/model/PdfSecurityOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PdfSecurityOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_annotationsPermission.has_value()) j["AnnotationsPermission"] = _annotationsPermission.value();
    if (_assembleDocumentPermission.has_value()) j["AssembleDocumentPermission"] = _assembleDocumentPermission.value();
    if (_extractContentPermission.has_value()) j["ExtractContentPermission"] = _extractContentPermission.value();
    if (_fillFormsPermission.has_value()) j["FillFormsPermission"] = _fillFormsPermission.value();
    if (_fullQualityPrintPermission.has_value()) j["FullQualityPrintPermission"] = _fullQualityPrintPermission.value();
    if (_modifyDocumentPermission.has_value()) j["ModifyDocumentPermission"] = _modifyDocumentPermission.value();
    if (!_ownerPassword.empty()) j["OwnerPassword"] = _ownerPassword;
    if (_printPermission.has_value()) j["PrintPermission"] = _printPermission.value();
    if (!_userPassword.empty()) j["UserPassword"] = _userPassword;
    return j;
}

void to_json(nlohmann::json& j, const PdfSecurityOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PdfSecurityOptions& v) {
    if (j.contains("AnnotationsPermission") && !j["AnnotationsPermission"].is_null()) v.SetAnnotationsPermission(j["AnnotationsPermission"].get<bool>());
    if (j.contains("AssembleDocumentPermission") && !j["AssembleDocumentPermission"].is_null()) v.SetAssembleDocumentPermission(j["AssembleDocumentPermission"].get<bool>());
    if (j.contains("ExtractContentPermission") && !j["ExtractContentPermission"].is_null()) v.SetExtractContentPermission(j["ExtractContentPermission"].get<bool>());
    if (j.contains("FillFormsPermission") && !j["FillFormsPermission"].is_null()) v.SetFillFormsPermission(j["FillFormsPermission"].get<bool>());
    if (j.contains("FullQualityPrintPermission") && !j["FullQualityPrintPermission"].is_null()) v.SetFullQualityPrintPermission(j["FullQualityPrintPermission"].get<bool>());
    if (j.contains("ModifyDocumentPermission") && !j["ModifyDocumentPermission"].is_null()) v.SetModifyDocumentPermission(j["ModifyDocumentPermission"].get<bool>());
    if (j.contains("OwnerPassword") && !j["OwnerPassword"].is_null()) v.SetOwnerPassword(j["OwnerPassword"].get<std::string>());
    if (j.contains("PrintPermission") && !j["PrintPermission"].is_null()) v.SetPrintPermission(j["PrintPermission"].get<bool>());
    if (j.contains("UserPassword") && !j["UserPassword"].is_null()) v.SetUserPassword(j["UserPassword"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
