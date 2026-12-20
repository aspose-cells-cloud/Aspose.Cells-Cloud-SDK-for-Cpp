#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// SvgSaveOptions Represents the options of saving .svg file.
class SvgSaveOptions : public SaveOptions {
public:
    virtual ~SvgSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<int32_t>& GetSheetIndex() const { return _sheetIndex; }
    void SetSheetIndex(std::optional<int32_t> value) { _sheetIndex = std::move(value); }
    void SetSheetIndex(int32_t value) { _sheetIndex = value; }

    const std::string& GetChartImageType() const { return _chartImageType; }
    void SetChartImageType(const std::string& value) { _chartImageType = value; }

    const std::string& GetEmbededImageNameInSvg() const { return _embededImageNameInSvg; }
    void SetEmbededImageNameInSvg(const std::string& value) { _embededImageNameInSvg = value; }

    const std::optional<int32_t>& GetHorizontalResolution() const { return _horizontalResolution; }
    void SetHorizontalResolution(std::optional<int32_t> value) { _horizontalResolution = std::move(value); }
    void SetHorizontalResolution(int32_t value) { _horizontalResolution = value; }

    const std::string& GetImageFormat() const { return _imageFormat; }
    void SetImageFormat(const std::string& value) { _imageFormat = value; }

    const std::optional<bool>& GetIsCellAutoFit() const { return _isCellAutoFit; }
    void SetIsCellAutoFit(std::optional<bool> value) { _isCellAutoFit = std::move(value); }
    void SetIsCellAutoFit(bool value) { _isCellAutoFit = value; }

    const std::optional<bool>& GetOnePagePerSheet() const { return _onePagePerSheet; }
    void SetOnePagePerSheet(std::optional<bool> value) { _onePagePerSheet = std::move(value); }
    void SetOnePagePerSheet(bool value) { _onePagePerSheet = value; }

    const std::optional<bool>& GetOnlyArea() const { return _onlyArea; }
    void SetOnlyArea(std::optional<bool> value) { _onlyArea = std::move(value); }
    void SetOnlyArea(bool value) { _onlyArea = value; }

    const std::string& GetPrintingPage() const { return _printingPage; }
    void SetPrintingPage(const std::string& value) { _printingPage = value; }

    const std::optional<bool>& GetPrintWithStatusDialog() const { return _printWithStatusDialog; }
    void SetPrintWithStatusDialog(std::optional<bool> value) { _printWithStatusDialog = std::move(value); }
    void SetPrintWithStatusDialog(bool value) { _printWithStatusDialog = value; }

    const std::optional<int32_t>& GetQuality() const { return _quality; }
    void SetQuality(std::optional<int32_t> value) { _quality = std::move(value); }
    void SetQuality(int32_t value) { _quality = value; }

    const std::string& GetTiffCompression() const { return _tiffCompression; }
    void SetTiffCompression(const std::string& value) { _tiffCompression = value; }

    const std::optional<int32_t>& GetVerticalResolution() const { return _verticalResolution; }
    void SetVerticalResolution(std::optional<int32_t> value) { _verticalResolution = std::move(value); }
    void SetVerticalResolution(int32_t value) { _verticalResolution = value; }

private:
    std::optional<int32_t> _sheetIndex;
    std::string _chartImageType;
    std::string _embededImageNameInSvg;
    std::optional<int32_t> _horizontalResolution;
    std::string _imageFormat;
    std::optional<bool> _isCellAutoFit;
    std::optional<bool> _onePagePerSheet;
    std::optional<bool> _onlyArea;
    std::string _printingPage;
    std::optional<bool> _printWithStatusDialog;
    std::optional<int32_t> _quality;
    std::string _tiffCompression;
    std::optional<int32_t> _verticalResolution;
};

void to_json(nlohmann::json& j, const SvgSaveOptions& v);
void from_json(const nlohmann::json& j, SvgSaveOptions& v);

} // namespace Aspose::Cells::Cloud
