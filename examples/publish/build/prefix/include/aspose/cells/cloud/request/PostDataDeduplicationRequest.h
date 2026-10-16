#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/DataDeduplicationRequest.h"

namespace Aspose::Cells::Cloud {

/// PostDataDeduplicationRequest Data deduplication of spreadsheet files is mainly used to eliminate duplicate data in tables and ranges..
class PostDataDeduplicationRequest : public HttpRequest {
public:
    using ClassName = PostDataDeduplicationRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<DataDeduplicationRequest> dataDeduplicationRequest) {
        if (!dataDeduplicationRequest) throw std::invalid_argument("dataDeduplicationRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_dataDeduplicationRequest = dataDeduplicationRequest;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/datadeduplication";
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
        if (!_dataDeduplicationRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_dataDeduplicationRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<DataDeduplicationRequest> _dataDeduplicationRequest;
};

} // namespace Aspose::Cells::Cloud
