#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/BatchProtectRequest.h"

namespace Aspose::Cells::Cloud {

/// PostBatchProtectRequest Batch protecting files that meet specific matching conditions..
class PostBatchProtectRequest : public HttpRequest {
public:
    using ClassName = PostBatchProtectRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<BatchProtectRequest> batchProtectRequest) {
        if (!batchProtectRequest) throw std::invalid_argument("batchProtectRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_batchProtectRequest = batchProtectRequest;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/batch/protect";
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
        if (!_batchProtectRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_batchProtectRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<BatchProtectRequest> _batchProtectRequest;
};

} // namespace Aspose::Cells::Cloud
