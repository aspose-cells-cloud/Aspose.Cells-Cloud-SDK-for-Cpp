#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/SplitTextOptions.h"

namespace Aspose::Cells::Cloud {

/// PostSplitTextRequest Efficiently divides Excel cell content into columns or rows based on specified delimiters or patterns. Supports Character-based splitting, Custom string splitting, Mask and wildcard splitting for pattern-based division, Line break division, Column or row splitting, Delimiter removal or retention..
class PostSplitTextRequest : public HttpRequest {
public:
    using ClassName = PostSplitTextRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<SplitTextOptions> splitTextOptions) {
        if (!splitTextOptions) throw std::invalid_argument("splitTextOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_splitTextOptions = splitTextOptions;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/splittext";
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
        if (!_splitTextOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_splitTextOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<SplitTextOptions> _splitTextOptions;
};

} // namespace Aspose::Cells::Cloud
