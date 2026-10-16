#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/ConvertWorkbookOptions.h"

namespace Aspose::Cells::Cloud {

/// PostConvertWorkbookRequest.
class PostConvertWorkbookRequest : public HttpRequest {
public:
    using ClassName = PostConvertWorkbookRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<ConvertWorkbookOptions> convertWorkbookOptions) {
        if (!convertWorkbookOptions) throw std::invalid_argument("convertWorkbookOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_convertWorkbookOptions = convertWorkbookOptions;
        return request;
    }

    /// Use Custom fonts.
    PostConvertWorkbookRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/convertWorkbook";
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
        if (!_convertWorkbookOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_convertWorkbookOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<ConvertWorkbookOptions> _convertWorkbookOptions;
    std::string _fontsLocation;
};

} // namespace Aspose::Cells::Cloud
