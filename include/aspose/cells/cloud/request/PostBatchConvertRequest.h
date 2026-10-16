#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/BatchConvertRequest.h"

namespace Aspose::Cells::Cloud {

/// PostBatchConvertRequest Batch converting files that meet specific matching conditions..
class PostBatchConvertRequest : public HttpRequest {
public:
    using ClassName = PostBatchConvertRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<BatchConvertRequest> batchConvertRequest) {
        if (!batchConvertRequest) throw std::invalid_argument("batchConvertRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_batchConvertRequest = batchConvertRequest;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/batch/convert";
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
        if (!_batchConvertRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_batchConvertRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<BatchConvertRequest> _batchConvertRequest;
};

} // namespace Aspose::Cells::Cloud
