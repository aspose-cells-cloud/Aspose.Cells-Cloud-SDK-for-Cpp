#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/CharacterCountOptions.h"

namespace Aspose::Cells::Cloud {

/// PostCharacterCountRequest.
class PostCharacterCountRequest : public HttpRequest {
public:
    using ClassName = PostCharacterCountRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<CharacterCountOptions> characterCountOptions) {
        if (!characterCountOptions) throw std::invalid_argument("characterCountOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_characterCountOptions = characterCountOptions;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/charactercount";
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
        if (!_characterCountOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_characterCountOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<CharacterCountOptions> _characterCountOptions;
};

} // namespace Aspose::Cells::Cloud
