#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// DataFillValue Represents that the data is populated with the specified value.
class DataFillValue {
public:
    virtual ~DataFillValue() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents default bool value.
    const std::optional<bool>& GetDefaultBoolean() const { return _defaultBoolean; }
    void SetDefaultBoolean(std::optional<bool> value) { _defaultBoolean = std::move(value); }
    void SetDefaultBoolean(bool value) { _defaultBoolean = value; }

    /// Represents default string value.
    const std::string& GetDefaultString() const { return _defaultString; }
    void SetDefaultString(const std::string& value) { _defaultString = value; }

    /// Represents default number value.
    const std::optional<int32_t>& GetDefaultNumber() const { return _defaultNumber; }
    void SetDefaultNumber(std::optional<int32_t> value) { _defaultNumber = std::move(value); }
    void SetDefaultNumber(int32_t value) { _defaultNumber = value; }

    /// Represents default double value.
    const std::optional<double>& GetDefaultDouble() const { return _defaultDouble; }
    void SetDefaultDouble(std::optional<double> value) { _defaultDouble = std::move(value); }
    void SetDefaultDouble(double value) { _defaultDouble = value; }

    /// Represents default date value.
    const std::string& GetDefaultDate() const { return _defaultDate; }
    void SetDefaultDate(const std::string& value) { _defaultDate = value; }

private:
    std::optional<bool> _defaultBoolean;
    std::string _defaultString;
    std::optional<int32_t> _defaultNumber;
    std::optional<double> _defaultDouble;
    std::string _defaultDate;
};

void to_json(nlohmann::json& j, const DataFillValue& v);
void from_json(const nlohmann::json& j, DataFillValue& v);

} // namespace Aspose::Cells::Cloud
