#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

/// ImportPictureOption Class summary: The features of the topic were explored, discussing its components, patterns, and significance.
class ImportPictureOption : public ImportOption {
public:
    virtual ~ImportPictureOption() = default;
    virtual nlohmann::json ToJson() const;
    /// A property "UpperLeftRow" of type integer with a public getter and setter is defined.
    const std::optional<int32_t>& GetUpperLeftRow() const { return _upperLeftRow; }
    void SetUpperLeftRow(std::optional<int32_t> value) { _upperLeftRow = std::move(value); }
    void SetUpperLeftRow(int32_t value) { _upperLeftRow = value; }

    const std::optional<int32_t>& GetUpperLeftColumn() const { return _upperLeftColumn; }
    void SetUpperLeftColumn(std::optional<int32_t> value) { _upperLeftColumn = std::move(value); }
    void SetUpperLeftColumn(int32_t value) { _upperLeftColumn = value; }

    const std::optional<int32_t>& GetLowerRightRow() const { return _lowerRightRow; }
    void SetLowerRightRow(std::optional<int32_t> value) { _lowerRightRow = std::move(value); }
    void SetLowerRightRow(int32_t value) { _lowerRightRow = value; }

    const std::optional<int32_t>& GetLowerRightColumn() const { return _lowerRightColumn; }
    void SetLowerRightColumn(std::optional<int32_t> value) { _lowerRightColumn = std::move(value); }
    void SetLowerRightColumn(int32_t value) { _lowerRightColumn = value; }

    const std::string& GetFilename() const { return _filename; }
    void SetFilename(const std::string& value) { _filename = value; }

    /// base64
    const std::string& GetData() const { return _data; }
    void SetData(const std::string& value) { _data = value; }

private:
    std::optional<int32_t> _upperLeftRow;
    std::optional<int32_t> _upperLeftColumn;
    std::optional<int32_t> _lowerRightRow;
    std::optional<int32_t> _lowerRightColumn;
    std::string _filename;
    std::string _data;
};

void to_json(nlohmann::json& j, const ImportPictureOption& v);
void from_json(const nlohmann::json& j, ImportPictureOption& v);

} // namespace Aspose::Cells::Cloud
