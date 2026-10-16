#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud {

/// DigitalSignature Signature in file.
class DigitalSignature {
public:
    virtual ~DigitalSignature() = default;
    virtual nlohmann::json ToJson() const;
    /// The purpose to signature.
    const std::string& GetComments() const { return _comments; }
    void SetComments(const std::string& value) { _comments = value; }

    /// The time when the document was signed.
    const std::string& GetSignTime() const { return _signTime; }
    void SetSignTime(const std::string& value) { _signTime = value; }

    /// Specifies a GUID which can be cross-referenced with the GUID of the signature line stored in the document content. Default value is Empty (all zeroes) Guid.
    const std::string& GetId() const { return _id; }
    void SetId(const std::string& value) { _id = value; }

    /// Specifies the text of actual signature in the digital signature. Default value is Empty.
    const std::string& GetPassword() const { return _password; }
    void SetPassword(const std::string& value) { _password = value; }

    /// Specifies an image for the digital signature. Default value is null.
    const std::vector<uint8_t>& GetImage() const { return _image; }
    void SetImage(std::vector<uint8_t> value) { _image = std::move(value); }

    /// Specifies the class ID of the signature provider. Default value is Empty (all zeroes) Guid.
    const std::string& GetProviderId() const { return _providerId; }
    void SetProviderId(const std::string& value) { _providerId = value; }

    /// If this digital signature is valid and the document has not been tampered with, this value will be true.
    const std::optional<bool>& GetIsValid() const { return _isValid; }
    void SetIsValid(std::optional<bool> value) { _isValid = std::move(value); }
    void SetIsValid(bool value) { _isValid = value; }

    /// XAdES type. Default value is None(XAdES is off).
    const std::string& GetXAdESType() const { return _xAdESType; }
    void SetXAdESType(const std::string& value) { _xAdESType = value; }

private:
    std::string _comments;
    std::string _signTime;
    std::string _id;
    std::string _password;
    std::vector<uint8_t> _image;
    std::string _providerId;
    std::optional<bool> _isValid;
    std::string _xAdESType;
};

void to_json(nlohmann::json& j, const DigitalSignature& v);
void from_json(const nlohmann::json& j, DigitalSignature& v);

} // namespace Aspose::Cells::Cloud
