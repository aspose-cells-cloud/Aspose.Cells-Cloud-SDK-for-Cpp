#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

/// ImportStringArrayOption I'm happy to help! Could you please provide me with the features you would like me to summarize for the class?
class ImportStringArrayOption : public ImportOption {
public:
    virtual ~ImportStringArrayOption() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "FirstRow" of type integer with both a getter and a setter is defined in the class.
    const std::optional<int32_t>& GetFirstRow() const { return _firstRow; }
    void SetFirstRow(std::optional<int32_t> value) { _firstRow = std::move(value); }
    void SetFirstRow(int32_t value) { _firstRow = value; }

    const std::optional<int32_t>& GetFirstColumn() const { return _firstColumn; }
    void SetFirstColumn(std::optional<int32_t> value) { _firstColumn = std::move(value); }
    void SetFirstColumn(int32_t value) { _firstColumn = value; }

    const std::optional<bool>& GetIsVertical() const { return _isVertical; }
    void SetIsVertical(std::optional<bool> value) { _isVertical = std::move(value); }
    void SetIsVertical(bool value) { _isVertical = value; }

    const std::vector<std::string>& GetData() const { return _data; }
    void SetData(std::vector<std::string> value) { _data = std::move(value); }

private:
    std::optional<int32_t> _firstRow;
    std::optional<int32_t> _firstColumn;
    std::optional<bool> _isVertical;
    std::vector<std::string> _data;
};

void to_json(nlohmann::json& j, const ImportStringArrayOption& v);
void from_json(const nlohmann::json& j, ImportStringArrayOption& v);

} // namespace Aspose::Cells::Cloud
