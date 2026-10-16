#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// LoadOptions Represents the options of loading the file.
class LoadOptions {
public:
    virtual ~LoadOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property named "ConvertNumericData" of type string that can be read from and written to.
    const std::string& GetConvertNumericData() const { return _convertNumericData; }
    void SetConvertNumericData(const std::string& value) { _convertNumericData = value; }

    /// Gets and sets the interrupt monitor.
    const std::string& GetInterruptMonitor() const { return _interruptMonitor; }
    void SetInterruptMonitor(const std::string& value) { _interruptMonitor = value; }

    /// Gets or sets the user interface language of the Workbook version based on CountryCode that has saved the file.
    const std::string& GetLanguageCode() const { return _languageCode; }
    void SetLanguageCode(const std::string& value) { _languageCode = value; }

    const std::string& GetLoadDataOptions() const { return _loadDataOptions; }
    void SetLoadDataOptions(const std::string& value) { _loadDataOptions = value; }

    /// Gets the load format.
    const std::string& GetLoadFormat() const { return _loadFormat; }
    void SetLoadFormat(const std::string& value) { _loadFormat = value; }

    const std::string& GetOnlyLoadDocumentProperties() const { return _onlyLoadDocumentProperties; }
    void SetOnlyLoadDocumentProperties(const std::string& value) { _onlyLoadDocumentProperties = value; }

    /// Indicates whether parsing the formula when reading the file.
    const std::string& GetParsingFormulaOnOpen() const { return _parsingFormulaOnOpen; }
    void SetParsingFormulaOnOpen(const std::string& value) { _parsingFormulaOnOpen = value; }

    /// Gets and set the password of the workbook.
    const std::string& GetPassword() const { return _password; }
    void SetPassword(const std::string& value) { _password = value; }

    /// Gets or sets the system regional settings based on CountryCode at the time the file was loaded.
    const std::string& GetRegion() const { return _region; }
    void SetRegion(const std::string& value) { _region = value; }

    /// Sets the default standard font name
    const std::string& GetStandardFont() const { return _standardFont; }
    void SetStandardFont(const std::string& value) { _standardFont = value; }

    /// Sets the default standard font size.
    const std::optional<double>& GetStandardFontSize() const { return _standardFontSize; }
    void SetStandardFontSize(std::optional<double> value) { _standardFontSize = std::move(value); }
    void SetStandardFontSize(double value) { _standardFontSize = value; }

private:
    std::string _convertNumericData;
    std::string _interruptMonitor;
    std::string _languageCode;
    std::string _loadDataOptions;
    std::string _loadFormat;
    std::string _onlyLoadDocumentProperties;
    std::string _parsingFormulaOnOpen;
    std::string _password;
    std::string _region;
    std::string _standardFont;
    std::optional<double> _standardFontSize;
};

void to_json(nlohmann::json& j, const LoadOptions& v);
void from_json(const nlohmann::json& j, LoadOptions& v);

} // namespace Aspose::Cells::Cloud
