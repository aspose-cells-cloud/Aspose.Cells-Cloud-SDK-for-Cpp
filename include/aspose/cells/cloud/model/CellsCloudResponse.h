#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// CellsCloudResponse Represents the CellsCloud Response.
class CellsCloudResponse {
public:
    virtual ~CellsCloudResponse() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<int32_t>& GetCode() const { return _code; }
    void SetCode(std::optional<int32_t> value) { _code = std::move(value); }
    void SetCode(int32_t value) { _code = value; }

    const std::string& GetStatus() const { return _status; }
    void SetStatus(const std::string& value) { _status = value; }

private:
    std::optional<int32_t> _code;
    std::string _status;
};

void to_json(nlohmann::json& j, const CellsCloudResponse& v);
void from_json(const nlohmann::json& j, CellsCloudResponse& v);

} // namespace Aspose::Cells::Cloud
