#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/PageSection.h"

namespace Aspose::Cells::Cloud {

/// PageSetup excel print page setting
class PageSetup {
public:
    virtual ~PageSetup() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents if elements of the document will be printed in black and white.
    const std::optional<bool>& GetBlackAndWhite() const { return _blackAndWhite; }
    void SetBlackAndWhite(std::optional<bool> value) { _blackAndWhite = std::move(value); }
    void SetBlackAndWhite(bool value) { _blackAndWhite = value; }

    /// Represents the size of the bottom margin, in unit of centimeters.
    const std::optional<double>& GetBottomMargin() const { return _bottomMargin; }
    void SetBottomMargin(std::optional<double> value) { _bottomMargin = std::move(value); }
    void SetBottomMargin(double value) { _bottomMargin = value; }

    /// Represent if the sheet is printed centered horizontally.
    const std::optional<bool>& GetCenterHorizontally() const { return _centerHorizontally; }
    void SetCenterHorizontally(std::optional<bool> value) { _centerHorizontally = std::move(value); }
    void SetCenterHorizontally(bool value) { _centerHorizontally = value; }

    /// Represent if the sheet is printed centered vertically.
    const std::optional<bool>& GetCenterVertically() const { return _centerVertically; }
    void SetCenterVertically(std::optional<bool> value) { _centerVertically = std::move(value); }
    void SetCenterVertically(bool value) { _centerVertically = value; }

    /// Represents the first page number that will be used when this sheet is printed.
    const std::optional<int32_t>& GetFirstPageNumber() const { return _firstPageNumber; }
    void SetFirstPageNumber(std::optional<int32_t> value) { _firstPageNumber = std::move(value); }
    void SetFirstPageNumber(int32_t value) { _firstPageNumber = value; }

    /// Represents  the number of pages tall the worksheet will be scaled to when it's printed. The default value is 1.
    const std::optional<int32_t>& GetFitToPagesTall() const { return _fitToPagesTall; }
    void SetFitToPagesTall(std::optional<int32_t> value) { _fitToPagesTall = std::move(value); }
    void SetFitToPagesTall(int32_t value) { _fitToPagesTall = value; }

    /// Represents the number of pages wide the worksheet will be scaled to when it's printed. The default value is 1.
    const std::optional<int32_t>& GetFitToPagesWide() const { return _fitToPagesWide; }
    void SetFitToPagesWide(std::optional<int32_t> value) { _fitToPagesWide = std::move(value); }
    void SetFitToPagesWide(int32_t value) { _fitToPagesWide = value; }

    /// Represents the distance from the bottom of the page to the footer, in unit of centimeters.
    const std::optional<double>& GetFooterMargin() const { return _footerMargin; }
    void SetFooterMargin(std::optional<double> value) { _footerMargin = std::move(value); }
    void SetFooterMargin(double value) { _footerMargin = value; }

    /// Represents the distance from the top of the page to the header, in unit of centimeters.
    const std::optional<double>& GetHeaderMargin() const { return _headerMargin; }
    void SetHeaderMargin(std::optional<double> value) { _headerMargin = std::move(value); }
    void SetHeaderMargin(double value) { _headerMargin = value; }

    /// Indicates whether the first the page number is automatically assigned.
    const std::optional<bool>& GetIsAutoFirstPageNumber() const { return _isAutoFirstPageNumber; }
    void SetIsAutoFirstPageNumber(std::optional<bool> value) { _isAutoFirstPageNumber = std::move(value); }
    void SetIsAutoFirstPageNumber(bool value) { _isAutoFirstPageNumber = value; }

    /// Indicates whether header and footer margins are aligned with the page margins. If this property is true, the left header and footer will be aligned with the left margin, and the right header and footer will be aligned with the right margin. This option is enabled by default.
    const std::optional<bool>& GetIsHFAlignMargins() const { return _isHFAlignMargins; }
    void SetIsHFAlignMargins(std::optional<bool> value) { _isHFAlignMargins = std::move(value); }
    void SetIsHFAlignMargins(bool value) { _isHFAlignMargins = value; }

    /// True means that the header/footer of the first page is different with other pages.
    const std::optional<bool>& GetIsHFDiffFirst() const { return _isHFDiffFirst; }
    void SetIsHFDiffFirst(std::optional<bool> value) { _isHFDiffFirst = std::move(value); }
    void SetIsHFDiffFirst(bool value) { _isHFDiffFirst = value; }

    /// True means that the header/footer of the odd pages is different with odd pages.
    const std::optional<bool>& GetIsHFDiffOddEven() const { return _isHFDiffOddEven; }
    void SetIsHFDiffOddEven(std::optional<bool> value) { _isHFDiffOddEven = std::move(value); }
    void SetIsHFDiffOddEven(bool value) { _isHFDiffOddEven = value; }

    /// Indicates whether header and footer are scaled with document scaling. Only applies for Excel 2007.
    const std::optional<bool>& GetIsHFScaleWithDoc() const { return _isHFScaleWithDoc; }
    void SetIsHFScaleWithDoc(std::optional<bool> value) { _isHFScaleWithDoc = std::move(value); }
    void SetIsHFScaleWithDoc(bool value) { _isHFScaleWithDoc = value; }

    /// If this property is False, the FitToPagesWide and FitToPagesTall properties control how the worksheet is scaled.
    const std::optional<bool>& GetIsPercentScale() const { return _isPercentScale; }
    void SetIsPercentScale(std::optional<bool> value) { _isPercentScale = std::move(value); }
    void SetIsPercentScale(bool value) { _isPercentScale = value; }

    /// Represents the size of the left margin, in unit of centimeters.
    const std::optional<double>& GetLeftMargin() const { return _leftMargin; }
    void SetLeftMargin(std::optional<double> value) { _leftMargin = std::move(value); }
    void SetLeftMargin(double value) { _leftMargin = value; }

    /// Represents the order that Microsoft Excel uses to number pages when printing a large worksheet.
    const std::string& GetOrder() const { return _order; }
    void SetOrder(const std::string& value) { _order = value; }

    /// Represents page print orientation.
    const std::string& GetOrientation() const { return _orientation; }
    void SetOrientation(const std::string& value) { _orientation = value; }

    /// Represents the size of the paper.
    const std::string& GetPaperSize() const { return _paperSize; }
    void SetPaperSize(const std::string& value) { _paperSize = value; }

    /// Represents the range to be printed.
    const std::string& GetPrintArea() const { return _printArea; }
    void SetPrintArea(const std::string& value) { _printArea = value; }

    /// Represents the way comments are printed with the sheet.
    const std::string& GetPrintComments() const { return _printComments; }
    void SetPrintComments(const std::string& value) { _printComments = value; }

    /// Get and sets number of copies to print.
    const std::optional<int32_t>& GetPrintCopies() const { return _printCopies; }
    void SetPrintCopies(std::optional<int32_t> value) { _printCopies = std::move(value); }
    void SetPrintCopies(int32_t value) { _printCopies = value; }

    /// Represents if the sheet will be printed without graphics.
    const std::optional<bool>& GetPrintDraft() const { return _printDraft; }
    void SetPrintDraft(std::optional<bool> value) { _printDraft = std::move(value); }
    void SetPrintDraft(bool value) { _printDraft = value; }

    /// Specifies the type of print error displayed.
    const std::string& GetPrintErrors() const { return _printErrors; }
    void SetPrintErrors(const std::string& value) { _printErrors = value; }

    /// Represents if cell gridlines are printed on the page.
    const std::optional<bool>& GetPrintGridlines() const { return _printGridlines; }
    void SetPrintGridlines(std::optional<bool> value) { _printGridlines = std::move(value); }
    void SetPrintGridlines(bool value) { _printGridlines = value; }

    /// Represents if row and column headings are printed with this page.
    const std::optional<bool>& GetPrintHeadings() const { return _printHeadings; }
    void SetPrintHeadings(std::optional<bool> value) { _printHeadings = std::move(value); }
    void SetPrintHeadings(bool value) { _printHeadings = value; }

    /// Represents the print quality.
    const std::optional<int32_t>& GetPrintQuality() const { return _printQuality; }
    void SetPrintQuality(std::optional<int32_t> value) { _printQuality = std::move(value); }
    void SetPrintQuality(int32_t value) { _printQuality = value; }

    /// Represents the columns that contain the cells to be repeated on the left side of each page.
    const std::string& GetPrintTitleColumns() const { return _printTitleColumns; }
    void SetPrintTitleColumns(const std::string& value) { _printTitleColumns = value; }

    /// Represents the rows that contain the cells to be repeated at the top of each page.
    const std::string& GetPrintTitleRows() const { return _printTitleRows; }
    void SetPrintTitleRows(const std::string& value) { _printTitleRows = value; }

    /// Represents the size of the right margin, in unit of centimeters.
    const std::optional<double>& GetRightMargin() const { return _rightMargin; }
    void SetRightMargin(std::optional<double> value) { _rightMargin = std::move(value); }
    void SetRightMargin(double value) { _rightMargin = value; }

    /// Represents the size of the top margin, in unit of centimeters.
    const std::optional<double>& GetTopMargin() const { return _topMargin; }
    void SetTopMargin(std::optional<double> value) { _topMargin = std::move(value); }
    void SetTopMargin(double value) { _topMargin = value; }

    /// Represents the scaling factor in percent. It should be between 10 and 400.
    const std::optional<int32_t>& GetZoom() const { return _zoom; }
    void SetZoom(std::optional<int32_t> value) { _zoom = std::move(value); }
    void SetZoom(int32_t value) { _zoom = value; }

    /// Represents the page header.
    const std::vector<PageSection>& GetHeader() const { return _header; }
    void SetHeader(std::vector<PageSection> value) { _header = std::move(value); }

    /// Represents the page footor.
    const std::vector<PageSection>& GetFooter() const { return _footer; }
    void SetFooter(std::vector<PageSection> value) { _footer = std::move(value); }

private:
    std::optional<bool> _blackAndWhite;
    std::optional<double> _bottomMargin;
    std::optional<bool> _centerHorizontally;
    std::optional<bool> _centerVertically;
    std::optional<int32_t> _firstPageNumber;
    std::optional<int32_t> _fitToPagesTall;
    std::optional<int32_t> _fitToPagesWide;
    std::optional<double> _footerMargin;
    std::optional<double> _headerMargin;
    std::optional<bool> _isAutoFirstPageNumber;
    std::optional<bool> _isHFAlignMargins;
    std::optional<bool> _isHFDiffFirst;
    std::optional<bool> _isHFDiffOddEven;
    std::optional<bool> _isHFScaleWithDoc;
    std::optional<bool> _isPercentScale;
    std::optional<double> _leftMargin;
    std::string _order;
    std::string _orientation;
    std::string _paperSize;
    std::string _printArea;
    std::string _printComments;
    std::optional<int32_t> _printCopies;
    std::optional<bool> _printDraft;
    std::string _printErrors;
    std::optional<bool> _printGridlines;
    std::optional<bool> _printHeadings;
    std::optional<int32_t> _printQuality;
    std::string _printTitleColumns;
    std::string _printTitleRows;
    std::optional<double> _rightMargin;
    std::optional<double> _topMargin;
    std::optional<int32_t> _zoom;
    std::vector<PageSection> _header;
    std::vector<PageSection> _footer;
};

void to_json(nlohmann::json& j, const PageSetup& v);
void from_json(const nlohmann::json& j, PageSetup& v);

} // namespace Aspose::Cells::Cloud
