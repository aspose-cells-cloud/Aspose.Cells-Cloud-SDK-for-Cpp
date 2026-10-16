#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Columns Columns
class Columns : public LinkElement {
public:
    virtual ~Columns() = default;
    virtual nlohmann::json ToJson() const;
    /// The max column index.
    const std::optional<int32_t>& GetMaxColumn() const { return _maxColumn; }
    void SetMaxColumn(std::optional<int32_t> value) { _maxColumn = std::move(value); }
    void SetMaxColumn(int32_t value) { _maxColumn = value; }

    /// Column count.
    const std::optional<int32_t>& GetColumnsCount() const { return _columnsCount; }
    void SetColumnsCount(std::optional<int32_t> value) { _columnsCount = std::move(value); }
    void SetColumnsCount(int32_t value) { _columnsCount = value; }

    /// Columns list.
    const std::vector<LinkElement>& GetColumnsList() const { return _columnsList; }
    void SetColumnsList(std::vector<LinkElement> value) { _columnsList = std::move(value); }

private:
    std::optional<int32_t> _maxColumn;
    std::optional<int32_t> _columnsCount;
    std::vector<LinkElement> _columnsList;
};

void to_json(nlohmann::json& j, const Columns& v);
void from_json(const nlohmann::json& j, Columns& v);

} // namespace Aspose::Cells::Cloud
