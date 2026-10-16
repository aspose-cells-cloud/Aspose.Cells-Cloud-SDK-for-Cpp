#include "aspose/cells/cloud/model/ProtectWorkbookRequest.h"
#include "aspose/cells/cloud/model/DigitalSignature.h"
#include "aspose/cells/cloud/model/Protection.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ProtectWorkbookRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_awaysOpenReadOnly.has_value()) j["AwaysOpenReadOnly"] = _awaysOpenReadOnly.value();
    if (!_encryptWithPassword.empty()) j["EncryptWithPassword"] = _encryptWithPassword;
    if (_protectCurrentSheet) j["ProtectCurrentSheet"] = *_protectCurrentSheet;
    if (_protectAllSheets) j["ProtectAllSheets"] = *_protectAllSheets;
    if (!_protectWorkbookStructure.empty()) j["ProtectWorkbookStructure"] = _protectWorkbookStructure;
    if (_digitalSignature) j["DigitalSignature"] = *_digitalSignature;
    if (_markAsFinal.has_value()) j["MarkAsFinal"] = _markAsFinal.value();
    return j;
}

void to_json(nlohmann::json& j, const ProtectWorkbookRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ProtectWorkbookRequest& v) {
    if (j.contains("AwaysOpenReadOnly") && !j["AwaysOpenReadOnly"].is_null()) v.SetAwaysOpenReadOnly(j["AwaysOpenReadOnly"].get<bool>());
    if (j.contains("EncryptWithPassword") && !j["EncryptWithPassword"].is_null()) v.SetEncryptWithPassword(j["EncryptWithPassword"].get<std::string>());
    if (j.contains("ProtectCurrentSheet") && !j["ProtectCurrentSheet"].is_null()) v.SetProtectCurrentSheet(std::make_shared<Protection>(j["ProtectCurrentSheet"].get<Protection>()));
    if (j.contains("ProtectAllSheets") && !j["ProtectAllSheets"].is_null()) v.SetProtectAllSheets(std::make_shared<Protection>(j["ProtectAllSheets"].get<Protection>()));
    if (j.contains("ProtectWorkbookStructure") && !j["ProtectWorkbookStructure"].is_null()) v.SetProtectWorkbookStructure(j["ProtectWorkbookStructure"].get<std::string>());
    if (j.contains("DigitalSignature") && !j["DigitalSignature"].is_null()) v.SetDigitalSignature(std::make_shared<DigitalSignature>(j["DigitalSignature"].get<DigitalSignature>()));
    if (j.contains("MarkAsFinal") && !j["MarkAsFinal"].is_null()) v.SetMarkAsFinal(j["MarkAsFinal"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
