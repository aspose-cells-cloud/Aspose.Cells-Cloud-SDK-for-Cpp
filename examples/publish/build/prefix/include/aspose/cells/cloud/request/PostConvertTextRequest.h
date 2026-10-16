#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/ConvertTextOptions.h"

namespace Aspose::Cells::Cloud {

/// PostConvertTextRequest Enhance Excel data through essential text conversions: convert text to numbers, replace characters and line breaks, and remove accents..
class PostConvertTextRequest : public HttpRequest {
public:
    using ClassName = PostConvertTextRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<ConvertTextOptions> convertTextOptions) {
        if (!convertTextOptions) throw std::invalid_argument("convertTextOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_convertTextOptions = convertTextOptions;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/converttext";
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
        if (!_convertTextOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_convertTextOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<ConvertTextOptions> _convertTextOptions;
};

} // namespace Aspose::Cells::Cloud
