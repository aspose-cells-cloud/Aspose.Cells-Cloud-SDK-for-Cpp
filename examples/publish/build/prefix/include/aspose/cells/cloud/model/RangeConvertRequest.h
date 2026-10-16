#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class ImageOrPrintOptions;
class PageSetup;
class Range;

/// RangeConvertRequest Indicates range copy request
class RangeConvertRequest {
public:
    virtual ~RangeConvertRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Source range.
    std::shared_ptr<Range> GetSource() const { return _source; }
    void SetSource(std::shared_ptr<Range> value) { _source = std::move(value); }

    /// Target range.
    const std::string& GetImageType() const { return _imageType; }
    void SetImageType(const std::string& value) { _imageType = value; }

    /// Represents the paste special options.
    std::shared_ptr<ImageOrPrintOptions> GetImageOrPrintOptions() const { return _imageOrPrintOptions; }
    void SetImageOrPrintOptions(std::shared_ptr<ImageOrPrintOptions> value) { _imageOrPrintOptions = std::move(value); }

    std::shared_ptr<PageSetup> GetPageSetup() const { return _pageSetup; }
    void SetPageSetup(std::shared_ptr<PageSetup> value) { _pageSetup = std::move(value); }

private:
    std::shared_ptr<Range> _source;
    std::string _imageType;
    std::shared_ptr<ImageOrPrintOptions> _imageOrPrintOptions;
    std::shared_ptr<PageSetup> _pageSetup;
};

void to_json(nlohmann::json& j, const RangeConvertRequest& v);
void from_json(const nlohmann::json& j, RangeConvertRequest& v);

} // namespace Aspose::Cells::Cloud
