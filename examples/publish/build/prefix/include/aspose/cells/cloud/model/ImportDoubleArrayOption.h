#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

/// ImportDoubleArrayOption Class summary: The features include grammar and spell check, word count, readability analysis, and style suggestions for improving writing.
class ImportDoubleArrayOption : public ImportOption {
public:
    virtual ~ImportDoubleArrayOption() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property named FirstRow of type integer with both get and set accessors.
    const std::optional<int32_t>& GetFirstRow() const { return _firstRow; }
    void SetFirstRow(std::optional<int32_t> value) { _firstRow = std::move(value); }
    void SetFirstRow(int32_t value) { _firstRow = value; }

    const std::optional<int32_t>& GetFirstColumn() const { return _firstColumn; }
    void SetFirstColumn(std::optional<int32_t> value) { _firstColumn = std::move(value); }
    void SetFirstColumn(int32_t value) { _firstColumn = value; }

    const std::optional<bool>& GetIsVertical() const { return _isVertical; }
    void SetIsVertical(std::optional<bool> value) { _isVertical = std::move(value); }
    void SetIsVertical(bool value) { _isVertical = value; }

    const std::vector<double>& GetData() const { return _data; }
    void SetData(std::vector<double> value) { _data = std::move(value); }

private:
    std::optional<int32_t> _firstRow;
    std::optional<int32_t> _firstColumn;
    std::optional<bool> _isVertical;
    std::vector<double> _data;
};

void to_json(nlohmann::json& j, const ImportDoubleArrayOption& v);
void from_json(const nlohmann::json& j, ImportDoubleArrayOption& v);

} // namespace Aspose::Cells::Cloud
