#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

/// Import2DimensionDoubleArrayOption I can help summarize features, please provide the details you'd like me to summarize.
class Import2DimensionDoubleArrayOption : public ImportOption {
public:
    virtual ~Import2DimensionDoubleArrayOption() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property named "FirstRow" of type integer with get and set accessors.
    const std::optional<int32_t>& GetFirstRow() const { return _firstRow; }
    void SetFirstRow(std::optional<int32_t> value) { _firstRow = std::move(value); }
    void SetFirstRow(int32_t value) { _firstRow = value; }

    const std::optional<int32_t>& GetFirstColumn() const { return _firstColumn; }
    void SetFirstColumn(std::optional<int32_t> value) { _firstColumn = std::move(value); }
    void SetFirstColumn(int32_t value) { _firstColumn = value; }

    const std::vector<double>& GetData() const { return _data; }
    void SetData(std::vector<double> value) { _data = std::move(value); }

private:
    std::optional<int32_t> _firstRow;
    std::optional<int32_t> _firstColumn;
    std::vector<double> _data;
};

void to_json(nlohmann::json& j, const Import2DimensionDoubleArrayOption& v);
void from_json(const nlohmann::json& j, Import2DimensionDoubleArrayOption& v);

} // namespace Aspose::Cells::Cloud
