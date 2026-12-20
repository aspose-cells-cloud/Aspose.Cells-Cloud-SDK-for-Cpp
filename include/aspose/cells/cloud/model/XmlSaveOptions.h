#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

class CellArea;

/// XmlSaveOptions Represents the options of saving an XML file.
class XmlSaveOptions : public SaveOptions {
public:
    virtual ~XmlSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::vector<int32_t>& GetSheetIndexes() const { return _sheetIndexes; }
    void SetSheetIndexes(std::vector<int32_t> value) { _sheetIndexes = std::move(value); }

    std::shared_ptr<CellArea> GetExportArea() const { return _exportArea; }
    void SetExportArea(std::shared_ptr<CellArea> value) { _exportArea = std::move(value); }

    const std::optional<bool>& GetHasHeaderRow() const { return _hasHeaderRow; }
    void SetHasHeaderRow(std::optional<bool> value) { _hasHeaderRow = std::move(value); }
    void SetHasHeaderRow(bool value) { _hasHeaderRow = value; }

    const std::string& GetXmlMapName() const { return _xmlMapName; }
    void SetXmlMapName(const std::string& value) { _xmlMapName = value; }

    const std::optional<bool>& GetSheetNameAsElementName() const { return _sheetNameAsElementName; }
    void SetSheetNameAsElementName(std::optional<bool> value) { _sheetNameAsElementName = std::move(value); }
    void SetSheetNameAsElementName(bool value) { _sheetNameAsElementName = value; }

    const std::optional<bool>& GetDataAsAttribute() const { return _dataAsAttribute; }
    void SetDataAsAttribute(std::optional<bool> value) { _dataAsAttribute = std::move(value); }
    void SetDataAsAttribute(bool value) { _dataAsAttribute = value; }

private:
    std::vector<int32_t> _sheetIndexes;
    std::shared_ptr<CellArea> _exportArea;
    std::optional<bool> _hasHeaderRow;
    std::string _xmlMapName;
    std::optional<bool> _sheetNameAsElementName;
    std::optional<bool> _dataAsAttribute;
};

void to_json(nlohmann::json& j, const XmlSaveOptions& v);
void from_json(const nlohmann::json& j, XmlSaveOptions& v);

} // namespace Aspose::Cells::Cloud
