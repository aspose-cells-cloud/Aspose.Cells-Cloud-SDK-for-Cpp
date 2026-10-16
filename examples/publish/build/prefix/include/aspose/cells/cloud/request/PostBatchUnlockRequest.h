#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/BatchLockRequest.h"

namespace Aspose::Cells::Cloud {

/// PostBatchUnlockRequest Batch unlocking files that meet specific matching conditions..
class PostBatchUnlockRequest : public HttpRequest {
public:
    using ClassName = PostBatchUnlockRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<BatchLockRequest> batchLockRequest) {
        if (!batchLockRequest) throw std::invalid_argument("batchLockRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_batchLockRequest = batchLockRequest;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/batch/unlock";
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
        if (!_batchLockRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_batchLockRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<BatchLockRequest> _batchLockRequest;
};

} // namespace Aspose::Cells::Cloud
