#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

/// Import2DimensionStringArrayOption I'm eager to assist you! Please provide me with the features you would like me to summarize into one sentence for your class summary.
class Import2DimensionStringArrayOption : public ImportOption {
public:
    virtual ~Import2DimensionStringArrayOption() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property called FirstRow of type integer with a public getter and setter.
    const std::optional<int32_t>& GetFirstRow() const { return _firstRow; }
    void SetFirstRow(std::optional<int32_t> value) { _firstRow = std::move(value); }
    void SetFirstRow(int32_t value) { _firstRow = value; }

    const std::optional<int32_t>& GetFirstColumn() const { return _firstColumn; }
    void SetFirstColumn(std::optional<int32_t> value) { _firstColumn = std::move(value); }
    void SetFirstColumn(int32_t value) { _firstColumn = value; }

    const std::vector<std::string>& GetData() const { return _data; }
    void SetData(std::vector<std::string> value) { _data = std::move(value); }

private:
    std::optional<int32_t> _firstRow;
    std::optional<int32_t> _firstColumn;
    std::vector<std::string> _data;
};

void to_json(nlohmann::json& j, const Import2DimensionStringArrayOption& v);
void from_json(const nlohmann::json& j, Import2DimensionStringArrayOption& v);

} // namespace Aspose::Cells::Cloud
