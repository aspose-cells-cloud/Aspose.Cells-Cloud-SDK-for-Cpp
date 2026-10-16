#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/AddTextOptions.h"

namespace Aspose::Cells::Cloud {

/// PostAddTextContentRequest Adds text content to a specified location within a document. It requires an object that defines the text to be added and the insertion location..
class PostAddTextContentRequest : public HttpRequest {
public:
    using ClassName = PostAddTextContentRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<AddTextOptions> addTextOptions) {
        if (!addTextOptions) throw std::invalid_argument("addTextOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_addTextOptions = addTextOptions;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/addtext";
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
        if (!_addTextOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_addTextOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<AddTextOptions> _addTextOptions;
};

} // namespace Aspose::Cells::Cloud
