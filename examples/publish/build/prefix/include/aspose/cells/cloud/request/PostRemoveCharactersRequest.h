#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/RemoveCharactersOptions.h"

namespace Aspose::Cells::Cloud {

/// PostRemoveCharactersRequest A comprehensive set of tools for cleaning text content within selected cells. It allows users to remove specific characters, character sets, and substrings, ensuring that the text is standardized and free from unwanted symbols or sequences..
class PostRemoveCharactersRequest : public HttpRequest {
public:
    using ClassName = PostRemoveCharactersRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<RemoveCharactersOptions> removeCharactersOptions) {
        if (!removeCharactersOptions) throw std::invalid_argument("removeCharactersOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_removeCharactersOptions = removeCharactersOptions;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/removecharacters";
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
        if (!_removeCharactersOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_removeCharactersOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<RemoveCharactersOptions> _removeCharactersOptions;
};

} // namespace Aspose::Cells::Cloud
