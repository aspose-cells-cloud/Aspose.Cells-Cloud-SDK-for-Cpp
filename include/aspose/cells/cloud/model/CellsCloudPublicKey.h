#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// CellsCloudPublicKey Represents an RSA public key used for encryption in Cells Cloud operations.
class CellsCloudPublicKey {
public:
    virtual ~CellsCloudPublicKey() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetExponent() const { return _exponent; }
    void SetExponent(const std::string& value) { _exponent = value; }

    const std::string& GetModulus() const { return _modulus; }
    void SetModulus(const std::string& value) { _modulus = value; }

private:
    std::string _exponent;
    std::string _modulus;
};

void to_json(nlohmann::json& j, const CellsCloudPublicKey& v);
void from_json(const nlohmann::json& j, CellsCloudPublicKey& v);

} // namespace Aspose::Cells::Cloud
