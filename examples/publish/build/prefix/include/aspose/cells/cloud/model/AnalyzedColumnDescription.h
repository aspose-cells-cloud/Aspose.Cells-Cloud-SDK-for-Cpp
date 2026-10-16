#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// AnalyzedColumnDescription Represents description of analyzed column.
class AnalyzedColumnDescription {
public:
    virtual ~AnalyzedColumnDescription() = default;
    virtual nlohmann::json ToJson() const;
    /// Column index.
    const std::optional<int32_t>& GetIndex() const { return _index; }
    void SetIndex(std::optional<int32_t> value) { _index = std::move(value); }
    void SetIndex(int32_t value) { _index = value; }

    /// The true position index value of the column.
    const std::optional<int32_t>& GetColumnIndex() const { return _columnIndex; }
    void SetColumnIndex(std::optional<int32_t> value) { _columnIndex = std::move(value); }
    void SetColumnIndex(int32_t value) { _columnIndex = value; }

    /// This class has a public property "Title" of type string with a default value of an empty string.
    const std::string& GetTitle() const { return _title; }
    void SetTitle(const std::string& value) { _title = value; }

    /// When the repetition rate is high, can it be viewed as a group display?
    const std::optional<double>& GetRepetitionRate() const { return _repetitionRate; }
    void SetRepetitionRate(std::optional<double> value) { _repetitionRate = std::move(value); }
    void SetRepetitionRate(double value) { _repetitionRate = value; }

    /// The column type is identified, and the attributes of the column are determined after data analysis.
    const std::string& GetColumnDataDataType() const { return _columnDataDataType; }
    void SetColumnDataDataType(const std::string& value) { _columnDataDataType = value; }

    const std::string& GetNumberCategoryType() const { return _numberCategoryType; }
    void SetNumberCategoryType(const std::string& value) { _numberCategoryType = value; }

    const std::string& GetTextCategoryType() const { return _textCategoryType; }
    void SetTextCategoryType(const std::string& value) { _textCategoryType = value; }

    const std::optional<int32_t>& GetStyleNumber() const { return _styleNumber; }
    void SetStyleNumber(std::optional<int32_t> value) { _styleNumber = std::move(value); }
    void SetStyleNumber(int32_t value) { _styleNumber = value; }

    /// Column data exception description.
    const std::string& GetColumnDataExceptionDescription() const { return _columnDataExceptionDescription; }
    void SetColumnDataExceptionDescription(const std::string& value) { _columnDataExceptionDescription = value; }

private:
    std::optional<int32_t> _index;
    std::optional<int32_t> _columnIndex;
    std::string _title;
    std::optional<double> _repetitionRate;
    std::string _columnDataDataType;
    std::string _numberCategoryType;
    std::string _textCategoryType;
    std::optional<int32_t> _styleNumber;
    std::string _columnDataExceptionDescription;
};

void to_json(nlohmann::json& j, const AnalyzedColumnDescription& v);
void from_json(const nlohmann::json& j, AnalyzedColumnDescription& v);

} // namespace Aspose::Cells::Cloud
