#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/AnalyzeExcelRequest.h"

namespace Aspose::Cells::Cloud {

/// PostAnalyzeExcelRequest Perform business analysis of data in Excel files..
class PostAnalyzeExcelRequest : public HttpRequest {
public:
    using ClassName = PostAnalyzeExcelRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<AnalyzeExcelRequest> analyzeExcelRequest) {
        if (!analyzeExcelRequest) throw std::invalid_argument("analyzeExcelRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_analyzeExcelRequest = analyzeExcelRequest;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/analyze";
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
        if (!_analyzeExcelRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_analyzeExcelRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<AnalyzeExcelRequest> _analyzeExcelRequest;
};

} // namespace Aspose::Cells::Cloud
