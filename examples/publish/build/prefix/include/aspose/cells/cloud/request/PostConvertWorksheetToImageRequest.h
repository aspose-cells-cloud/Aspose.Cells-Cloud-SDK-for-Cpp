#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/ConvertWorksheetOptions.h"

namespace Aspose::Cells::Cloud {

/// PostConvertWorksheetToImageRequest.
class PostConvertWorksheetToImageRequest : public HttpRequest {
public:
    using ClassName = PostConvertWorksheetToImageRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<ConvertWorksheetOptions> convertWorksheetOptions) {
        if (!convertWorksheetOptions) throw std::invalid_argument("convertWorksheetOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_convertWorksheetOptions = convertWorksheetOptions;
        return request;
    }

    /// Use Custom fonts.
    PostConvertWorksheetToImageRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/convertWorksheetToImage";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_fontsLocation.empty()) params.emplace_back("FontsLocation", _fontsLocation);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_convertWorksheetOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_convertWorksheetOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<ConvertWorksheetOptions> _convertWorksheetOptions;
    std::string _fontsLocation;
};

} // namespace Aspose::Cells::Cloud
