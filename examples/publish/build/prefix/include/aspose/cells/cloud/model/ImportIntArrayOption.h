#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

/// ImportIntArrayOption I'm here to help! Just provide me with the features you'd like to summarize.
class ImportIntArrayOption : public ImportOption {
public:
    virtual ~ImportIntArrayOption() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property named "FirstRow" of type integer with both get and set accessors.
    const std::optional<int32_t>& GetFirstRow() const { return _firstRow; }
    void SetFirstRow(std::optional<int32_t> value) { _firstRow = std::move(value); }
    void SetFirstRow(int32_t value) { _firstRow = value; }

    const std::optional<int32_t>& GetFirstColumn() const { return _firstColumn; }
    void SetFirstColumn(std::optional<int32_t> value) { _firstColumn = std::move(value); }
    void SetFirstColumn(int32_t value) { _firstColumn = value; }

    const std::optional<bool>& GetIsVertical() const { return _isVertical; }
    void SetIsVertical(std::optional<bool> value) { _isVertical = std::move(value); }
    void SetIsVertical(bool value) { _isVertical = value; }

    const std::vector<int32_t>& GetData() const { return _data; }
    void SetData(std::vector<int32_t> value) { _data = std::move(value); }

private:
    std::optional<int32_t> _firstRow;
    std::optional<int32_t> _firstColumn;
    std::optional<bool> _isVertical;
    std::vector<int32_t> _data;
};

void to_json(nlohmann::json& j, const ImportIntArrayOption& v);
void from_json(const nlohmann::json& j, ImportIntArrayOption& v);

} // namespace Aspose::Cells::Cloud
