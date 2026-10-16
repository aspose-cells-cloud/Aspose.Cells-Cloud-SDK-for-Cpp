#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Rows Collects the  objects that represent the individual rows in a worksheet.
class Rows : public LinkElement {
public:
    virtual ~Rows() = default;
    virtual nlohmann::json ToJson() const;
    /// This property allows access to set and retrieve the maximum row value in the class.
    const std::optional<int32_t>& GetMaxRow() const { return _maxRow; }
    void SetMaxRow(std::optional<int32_t> value) { _maxRow = std::move(value); }
    void SetMaxRow(int32_t value) { _maxRow = value; }

    const std::optional<int32_t>& GetRowsCount() const { return _rowsCount; }
    void SetRowsCount(std::optional<int32_t> value) { _rowsCount = std::move(value); }
    void SetRowsCount(int32_t value) { _rowsCount = value; }

    const std::vector<LinkElement>& GetRowsList() const { return _rowsList; }
    void SetRowsList(std::vector<LinkElement> value) { _rowsList = std::move(value); }

private:
    std::optional<int32_t> _maxRow;
    std::optional<int32_t> _rowsCount;
    std::vector<LinkElement> _rowsList;
};

void to_json(nlohmann::json& j, const Rows& v);
void from_json(const nlohmann::json& j, Rows& v);

} // namespace Aspose::Cells::Cloud
