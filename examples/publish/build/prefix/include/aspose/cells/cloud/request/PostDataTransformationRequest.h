#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/DataTransformationRequest.h"

namespace Aspose::Cells::Cloud {

/// PostDataTransformationRequest Transform spreadsheet data is mainly used to pivot columns, unpivot columns..
class PostDataTransformationRequest : public HttpRequest {
public:
    using ClassName = PostDataTransformationRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<DataTransformationRequest> dataTransformationRequest) {
        if (!dataTransformationRequest) throw std::invalid_argument("dataTransformationRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_dataTransformationRequest = dataTransformationRequest;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/datatransformation";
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
        if (!_dataTransformationRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_dataTransformationRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<DataTransformationRequest> _dataTransformationRequest;
};

} // namespace Aspose::Cells::Cloud
