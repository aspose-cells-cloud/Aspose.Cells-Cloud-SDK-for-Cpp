#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// Color Color.
class Color {
public:
    virtual ~Color() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<int64_t>& GetA() const { return _a; }
    void SetA(std::optional<int64_t> value) { _a = std::move(value); }
    void SetA(int64_t value) { _a = value; }

    const std::optional<int64_t>& GetR() const { return _r; }
    void SetR(std::optional<int64_t> value) { _r = std::move(value); }
    void SetR(int64_t value) { _r = value; }

    const std::optional<int64_t>& GetG() const { return _g; }
    void SetG(std::optional<int64_t> value) { _g = std::move(value); }
    void SetG(int64_t value) { _g = value; }

    const std::optional<int64_t>& GetB() const { return _b; }
    void SetB(std::optional<int64_t> value) { _b = std::move(value); }
    void SetB(int64_t value) { _b = value; }

private:
    std::optional<int64_t> _a;
    std::optional<int64_t> _r;
    std::optional<int64_t> _g;
    std::optional<int64_t> _b;
};

void to_json(nlohmann::json& j, const Color& v);
void from_json(const nlohmann::json& j, Color& v);

} // namespace Aspose::Cells::Cloud
