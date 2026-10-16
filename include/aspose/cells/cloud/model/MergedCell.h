#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// MergedCell I'm happy to help! Could you please provide me with the features you would like me to summarize for the class?
class MergedCell : public LinkElement {
public:
    virtual ~MergedCell() = default;
    virtual nlohmann::json ToJson() const;
    /// An integer property named "EndColumn" with the XML element name "endcolumn".
    const std::optional<int32_t>& GetEndColumn() const { return _endColumn; }
    void SetEndColumn(std::optional<int32_t> value) { _endColumn = std::move(value); }
    void SetEndColumn(int32_t value) { _endColumn = value; }

    const std::optional<int32_t>& GetEndRow() const { return _endRow; }
    void SetEndRow(std::optional<int32_t> value) { _endRow = std::move(value); }
    void SetEndRow(int32_t value) { _endRow = value; }

    const std::optional<int32_t>& GetStartColumn() const { return _startColumn; }
    void SetStartColumn(std::optional<int32_t> value) { _startColumn = std::move(value); }
    void SetStartColumn(int32_t value) { _startColumn = value; }

    const std::optional<int32_t>& GetStartRow() const { return _startRow; }
    void SetStartRow(std::optional<int32_t> value) { _startRow = std::move(value); }
    void SetStartRow(int32_t value) { _startRow = value; }

private:
    std::optional<int32_t> _endColumn;
    std::optional<int32_t> _endRow;
    std::optional<int32_t> _startColumn;
    std::optional<int32_t> _startRow;
};

void to_json(nlohmann::json& j, const MergedCell& v);
void from_json(const nlohmann::json& j, MergedCell& v);

} // namespace Aspose::Cells::Cloud
