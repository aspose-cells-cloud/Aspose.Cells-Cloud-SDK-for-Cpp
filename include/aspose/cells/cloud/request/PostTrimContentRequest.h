#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/TrimContentOptions.h"

namespace Aspose::Cells::Cloud {

/// PostTrimContentRequest The PostTrimContent API is designed to process and trim content within a specified range in a spreadsheet. This API allows users to remove extra spaces, line breaks, or other unnecessary characters from the content of selected cells. It is particularly useful for cleaning up data entries and ensuring consistency in spreadsheet formatting.
class PostTrimContentRequest : public HttpRequest {
public:
    using ClassName = PostTrimContentRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<TrimContentOptions> trimContentOptions) {
        if (!trimContentOptions) throw std::invalid_argument("trimContentOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_trimContentOptions = trimContentOptions;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/trimcontent";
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
        if (!_trimContentOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_trimContentOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<TrimContentOptions> _trimContentOptions;
};

} // namespace Aspose::Cells::Cloud
