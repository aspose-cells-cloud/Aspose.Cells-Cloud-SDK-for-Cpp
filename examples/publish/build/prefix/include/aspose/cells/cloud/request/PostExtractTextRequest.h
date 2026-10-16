#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/ExtractTextOptions.h"

namespace Aspose::Cells::Cloud {

/// PostExtractTextRequest Effortlessly extract text and numbers from Excel cells with precise options. This API allows extraction of first/last characters, text between delimiters, and numbers from strings, with output as static values or formulas..
class PostExtractTextRequest : public HttpRequest {
public:
    using ClassName = PostExtractTextRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<ExtractTextOptions> extractTextOptions) {
        if (!extractTextOptions) throw std::invalid_argument("extractTextOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_extractTextOptions = extractTextOptions;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/extracttext";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_extractTextOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_extractTextOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<ExtractTextOptions> _extractTextOptions;
};

} // namespace Aspose::Cells::Cloud
