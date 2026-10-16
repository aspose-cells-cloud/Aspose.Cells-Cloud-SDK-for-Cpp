#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

/// PageBreakOperateParameter Represents page break operate parameter.
class PageBreakOperateParameter : public OperateParameter {
public:
    virtual ~PageBreakOperateParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents page break type.
    const std::string& GetPageBreakType() const { return _pageBreakType; }
    void SetPageBreakType(const std::string& value) { _pageBreakType = value; }

    /// Represents page break index.
    const std::optional<int32_t>& GetIndex() const { return _index; }
    void SetIndex(std::optional<int32_t> value) { _index = std::move(value); }
    void SetIndex(int32_t value) { _index = value; }

    /// Represents row index of page break.
    const std::optional<int32_t>& GetRow() const { return _row; }
    void SetRow(std::optional<int32_t> value) { _row = std::move(value); }
    void SetRow(int32_t value) { _row = value; }

    /// Represents column index of page break.
    const std::optional<int32_t>& GetColumn() const { return _column; }
    void SetColumn(std::optional<int32_t> value) { _column = std::move(value); }
    void SetColumn(int32_t value) { _column = value; }

    /// Represents start row index of page break.
    const std::optional<int32_t>& GetStartIndex() const { return _startIndex; }
    void SetStartIndex(std::optional<int32_t> value) { _startIndex = std::move(value); }
    void SetStartIndex(int32_t value) { _startIndex = value; }

    /// Represents end row index of page break.
    const std::optional<int32_t>& GetEndIndex() const { return _endIndex; }
    void SetEndIndex(std::optional<int32_t> value) { _endIndex = std::move(value); }
    void SetEndIndex(int32_t value) { _endIndex = value; }

private:
    std::string _pageBreakType;
    std::optional<int32_t> _index;
    std::optional<int32_t> _row;
    std::optional<int32_t> _column;
    std::optional<int32_t> _startIndex;
    std::optional<int32_t> _endIndex;
};

void to_json(nlohmann::json& j, const PageBreakOperateParameter& v);
void from_json(const nlohmann::json& j, PageBreakOperateParameter& v);

} // namespace Aspose::Cells::Cloud
