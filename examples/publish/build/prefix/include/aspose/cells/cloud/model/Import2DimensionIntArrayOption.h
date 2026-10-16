#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

/// Import2DimensionIntArrayOption I'm here to help! Please provide the features you'd like me to summarize.
class Import2DimensionIntArrayOption : public ImportOption {
public:
    virtual ~Import2DimensionIntArrayOption() = default;
    virtual nlohmann::json ToJson() const;
    /// This property allows getting and setting the value of the first row in a class.
    const std::optional<int32_t>& GetFirstRow() const { return _firstRow; }
    void SetFirstRow(std::optional<int32_t> value) { _firstRow = std::move(value); }
    void SetFirstRow(int32_t value) { _firstRow = value; }

    const std::optional<int32_t>& GetFirstColumn() const { return _firstColumn; }
    void SetFirstColumn(std::optional<int32_t> value) { _firstColumn = std::move(value); }
    void SetFirstColumn(int32_t value) { _firstColumn = value; }

    const std::vector<int32_t>& GetData() const { return _data; }
    void SetData(std::vector<int32_t> value) { _data = std::move(value); }

private:
    std::optional<int32_t> _firstRow;
    std::optional<int32_t> _firstColumn;
    std::vector<int32_t> _data;
};

void to_json(nlohmann::json& j, const Import2DimensionIntArrayOption& v);
void from_json(const nlohmann::json& j, Import2DimensionIntArrayOption& v);

} // namespace Aspose::Cells::Cloud
