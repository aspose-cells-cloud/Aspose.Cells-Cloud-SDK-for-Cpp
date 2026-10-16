#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/CustomParserConfig.h"
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

/// ImportCSVDataOption I'm happy to help! Could you please provide me with the features you would like me to summarize into a class summary?
class ImportCSVDataOption : public ImportOption {
public:
    virtual ~ImportCSVDataOption() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named SeparatorString of type string that can be accessed and modified publicly.
    const std::string& GetSeparatorString() const { return _separatorString; }
    void SetSeparatorString(const std::string& value) { _separatorString = value; }

    const std::optional<bool>& GetConvertNumericData() const { return _convertNumericData; }
    void SetConvertNumericData(std::optional<bool> value) { _convertNumericData = std::move(value); }
    void SetConvertNumericData(bool value) { _convertNumericData = value; }

    const std::optional<int32_t>& GetFirstRow() const { return _firstRow; }
    void SetFirstRow(std::optional<int32_t> value) { _firstRow = std::move(value); }
    void SetFirstRow(int32_t value) { _firstRow = value; }

    const std::optional<int32_t>& GetFirstColumn() const { return _firstColumn; }
    void SetFirstColumn(std::optional<int32_t> value) { _firstColumn = std::move(value); }
    void SetFirstColumn(int32_t value) { _firstColumn = value; }

    const std::string& GetSourceFile() const { return _sourceFile; }
    void SetSourceFile(const std::string& value) { _sourceFile = value; }

    const std::vector<CustomParserConfig>& GetCustomParsers() const { return _customParsers; }
    void SetCustomParsers(std::vector<CustomParserConfig> value) { _customParsers = std::move(value); }

private:
    std::string _separatorString;
    std::optional<bool> _convertNumericData;
    std::optional<int32_t> _firstRow;
    std::optional<int32_t> _firstColumn;
    std::string _sourceFile;
    std::vector<CustomParserConfig> _customParsers;
};

void to_json(nlohmann::json& j, const ImportCSVDataOption& v);
void from_json(const nlohmann::json& j, ImportCSVDataOption& v);

} // namespace Aspose::Cells::Cloud
