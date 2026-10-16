#include "aspose/cells/cloud/model/PageSetup.h"
#include "aspose/cells/cloud/model/PageSection.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PageSetup::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_blackAndWhite.has_value()) j["BlackAndWhite"] = _blackAndWhite.value();
    if (_bottomMargin.has_value()) j["BottomMargin"] = _bottomMargin.value();
    if (_centerHorizontally.has_value()) j["CenterHorizontally"] = _centerHorizontally.value();
    if (_centerVertically.has_value()) j["CenterVertically"] = _centerVertically.value();
    if (_firstPageNumber.has_value()) j["FirstPageNumber"] = _firstPageNumber.value();
    if (_fitToPagesTall.has_value()) j["FitToPagesTall"] = _fitToPagesTall.value();
    if (_fitToPagesWide.has_value()) j["FitToPagesWide"] = _fitToPagesWide.value();
    if (_footerMargin.has_value()) j["FooterMargin"] = _footerMargin.value();
    if (_headerMargin.has_value()) j["HeaderMargin"] = _headerMargin.value();
    if (_isAutoFirstPageNumber.has_value()) j["IsAutoFirstPageNumber"] = _isAutoFirstPageNumber.value();
    if (_isHFAlignMargins.has_value()) j["IsHFAlignMargins"] = _isHFAlignMargins.value();
    if (_isHFDiffFirst.has_value()) j["IsHFDiffFirst"] = _isHFDiffFirst.value();
    if (_isHFDiffOddEven.has_value()) j["IsHFDiffOddEven"] = _isHFDiffOddEven.value();
    if (_isHFScaleWithDoc.has_value()) j["IsHFScaleWithDoc"] = _isHFScaleWithDoc.value();
    if (_isPercentScale.has_value()) j["IsPercentScale"] = _isPercentScale.value();
    if (_leftMargin.has_value()) j["LeftMargin"] = _leftMargin.value();
    if (!_order.empty()) j["Order"] = _order;
    if (!_orientation.empty()) j["Orientation"] = _orientation;
    if (!_paperSize.empty()) j["PaperSize"] = _paperSize;
    if (!_printArea.empty()) j["PrintArea"] = _printArea;
    if (!_printComments.empty()) j["PrintComments"] = _printComments;
    if (_printCopies.has_value()) j["PrintCopies"] = _printCopies.value();
    if (_printDraft.has_value()) j["PrintDraft"] = _printDraft.value();
    if (!_printErrors.empty()) j["PrintErrors"] = _printErrors;
    if (_printGridlines.has_value()) j["PrintGridlines"] = _printGridlines.value();
    if (_printHeadings.has_value()) j["PrintHeadings"] = _printHeadings.value();
    if (_printQuality.has_value()) j["PrintQuality"] = _printQuality.value();
    if (!_printTitleColumns.empty()) j["PrintTitleColumns"] = _printTitleColumns;
    if (!_printTitleRows.empty()) j["PrintTitleRows"] = _printTitleRows;
    if (_rightMargin.has_value()) j["RightMargin"] = _rightMargin.value();
    if (_topMargin.has_value()) j["TopMargin"] = _topMargin.value();
    if (_zoom.has_value()) j["Zoom"] = _zoom.value();
    if (!_header.empty()) j["Header"] = _header;
    if (!_footer.empty()) j["Footer"] = _footer;
    return j;
}

void to_json(nlohmann::json& j, const PageSetup& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PageSetup& v) {
    if (j.contains("BlackAndWhite") && !j["BlackAndWhite"].is_null()) v.SetBlackAndWhite(j["BlackAndWhite"].get<bool>());
    if (j.contains("BottomMargin") && !j["BottomMargin"].is_null()) v.SetBottomMargin(j["BottomMargin"].get<double>());
    if (j.contains("CenterHorizontally") && !j["CenterHorizontally"].is_null()) v.SetCenterHorizontally(j["CenterHorizontally"].get<bool>());
    if (j.contains("CenterVertically") && !j["CenterVertically"].is_null()) v.SetCenterVertically(j["CenterVertically"].get<bool>());
    if (j.contains("FirstPageNumber") && !j["FirstPageNumber"].is_null()) v.SetFirstPageNumber(j["FirstPageNumber"].get<int32_t>());
    if (j.contains("FitToPagesTall") && !j["FitToPagesTall"].is_null()) v.SetFitToPagesTall(j["FitToPagesTall"].get<int32_t>());
    if (j.contains("FitToPagesWide") && !j["FitToPagesWide"].is_null()) v.SetFitToPagesWide(j["FitToPagesWide"].get<int32_t>());
    if (j.contains("FooterMargin") && !j["FooterMargin"].is_null()) v.SetFooterMargin(j["FooterMargin"].get<double>());
    if (j.contains("HeaderMargin") && !j["HeaderMargin"].is_null()) v.SetHeaderMargin(j["HeaderMargin"].get<double>());
    if (j.contains("IsAutoFirstPageNumber") && !j["IsAutoFirstPageNumber"].is_null()) v.SetIsAutoFirstPageNumber(j["IsAutoFirstPageNumber"].get<bool>());
    if (j.contains("IsHFAlignMargins") && !j["IsHFAlignMargins"].is_null()) v.SetIsHFAlignMargins(j["IsHFAlignMargins"].get<bool>());
    if (j.contains("IsHFDiffFirst") && !j["IsHFDiffFirst"].is_null()) v.SetIsHFDiffFirst(j["IsHFDiffFirst"].get<bool>());
    if (j.contains("IsHFDiffOddEven") && !j["IsHFDiffOddEven"].is_null()) v.SetIsHFDiffOddEven(j["IsHFDiffOddEven"].get<bool>());
    if (j.contains("IsHFScaleWithDoc") && !j["IsHFScaleWithDoc"].is_null()) v.SetIsHFScaleWithDoc(j["IsHFScaleWithDoc"].get<bool>());
    if (j.contains("IsPercentScale") && !j["IsPercentScale"].is_null()) v.SetIsPercentScale(j["IsPercentScale"].get<bool>());
    if (j.contains("LeftMargin") && !j["LeftMargin"].is_null()) v.SetLeftMargin(j["LeftMargin"].get<double>());
    if (j.contains("Order") && !j["Order"].is_null()) v.SetOrder(j["Order"].get<std::string>());
    if (j.contains("Orientation") && !j["Orientation"].is_null()) v.SetOrientation(j["Orientation"].get<std::string>());
    if (j.contains("PaperSize") && !j["PaperSize"].is_null()) v.SetPaperSize(j["PaperSize"].get<std::string>());
    if (j.contains("PrintArea") && !j["PrintArea"].is_null()) v.SetPrintArea(j["PrintArea"].get<std::string>());
    if (j.contains("PrintComments") && !j["PrintComments"].is_null()) v.SetPrintComments(j["PrintComments"].get<std::string>());
    if (j.contains("PrintCopies") && !j["PrintCopies"].is_null()) v.SetPrintCopies(j["PrintCopies"].get<int32_t>());
    if (j.contains("PrintDraft") && !j["PrintDraft"].is_null()) v.SetPrintDraft(j["PrintDraft"].get<bool>());
    if (j.contains("PrintErrors") && !j["PrintErrors"].is_null()) v.SetPrintErrors(j["PrintErrors"].get<std::string>());
    if (j.contains("PrintGridlines") && !j["PrintGridlines"].is_null()) v.SetPrintGridlines(j["PrintGridlines"].get<bool>());
    if (j.contains("PrintHeadings") && !j["PrintHeadings"].is_null()) v.SetPrintHeadings(j["PrintHeadings"].get<bool>());
    if (j.contains("PrintQuality") && !j["PrintQuality"].is_null()) v.SetPrintQuality(j["PrintQuality"].get<int32_t>());
    if (j.contains("PrintTitleColumns") && !j["PrintTitleColumns"].is_null()) v.SetPrintTitleColumns(j["PrintTitleColumns"].get<std::string>());
    if (j.contains("PrintTitleRows") && !j["PrintTitleRows"].is_null()) v.SetPrintTitleRows(j["PrintTitleRows"].get<std::string>());
    if (j.contains("RightMargin") && !j["RightMargin"].is_null()) v.SetRightMargin(j["RightMargin"].get<double>());
    if (j.contains("TopMargin") && !j["TopMargin"].is_null()) v.SetTopMargin(j["TopMargin"].get<double>());
    if (j.contains("Zoom") && !j["Zoom"].is_null()) v.SetZoom(j["Zoom"].get<int32_t>());
    if (j.contains("Header") && !j["Header"].is_null()) v.SetHeader(j["Header"].get<std::vector<PageSection>>());
    if (j.contains("Footer") && !j["Footer"].is_null()) v.SetFooter(j["Footer"].get<std::vector<PageSection>>());
}

} // namespace Aspose::Cells::Cloud
