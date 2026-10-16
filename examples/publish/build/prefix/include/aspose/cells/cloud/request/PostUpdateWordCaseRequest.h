#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/WordCaseOptions.h"

namespace Aspose::Cells::Cloud {

/// PostUpdateWordCaseRequest Managing inconsistent text case in spreadsheets (Excel, Google Sheets, CSV) can be frustrating, especially with large datasets. The PostUpdateWordCase WEB API solves this by automating text case conversions, ensuring clean and standardized data..
class PostUpdateWordCaseRequest : public HttpRequest {
public:
    using ClassName = PostUpdateWordCaseRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<WordCaseOptions> wordCaseOptions) {
        if (!wordCaseOptions) throw std::invalid_argument("wordCaseOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_wordCaseOptions = wordCaseOptions;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/updatewordcase";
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
        if (!_wordCaseOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_wordCaseOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<WordCaseOptions> _wordCaseOptions;
};

} // namespace Aspose::Cells::Cloud
