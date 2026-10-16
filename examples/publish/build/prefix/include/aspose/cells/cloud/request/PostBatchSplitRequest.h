#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/BatchSplitRequest.h"

namespace Aspose::Cells::Cloud {

/// PostBatchSplitRequest Batch splitting files that meet specific matching conditions..
class PostBatchSplitRequest : public HttpRequest {
public:
    using ClassName = PostBatchSplitRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<BatchSplitRequest> batchSplitRequest) {
        if (!batchSplitRequest) throw std::invalid_argument("batchSplitRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_batchSplitRequest = batchSplitRequest;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/batch/split";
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
        if (!_batchSplitRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_batchSplitRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<BatchSplitRequest> _batchSplitRequest;
};

} // namespace Aspose::Cells::Cloud
