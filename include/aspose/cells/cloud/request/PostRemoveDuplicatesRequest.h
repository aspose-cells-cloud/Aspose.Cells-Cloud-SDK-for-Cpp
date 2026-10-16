#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/RemoveDuplicatesOptions.h"

namespace Aspose::Cells::Cloud {

/// PostRemoveDuplicatesRequest Efficiently remove duplicate substrings from Excel cells. Select a range, specify delimiters, and apply options to eliminate repeated text segments..
class PostRemoveDuplicatesRequest : public HttpRequest {
public:
    using ClassName = PostRemoveDuplicatesRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<RemoveDuplicatesOptions> removeDuplicatesOptions) {
        if (!removeDuplicatesOptions) throw std::invalid_argument("removeDuplicatesOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_removeDuplicatesOptions = removeDuplicatesOptions;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/removeduplicates";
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
        if (!_removeDuplicatesOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_removeDuplicatesOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<RemoveDuplicatesOptions> _removeDuplicatesOptions;
};

} // namespace Aspose::Cells::Cloud
