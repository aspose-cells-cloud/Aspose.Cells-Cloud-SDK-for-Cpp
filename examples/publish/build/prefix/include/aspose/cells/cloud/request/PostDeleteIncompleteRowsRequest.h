#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/DeleteIncompleteRowsRequest.h"

namespace Aspose::Cells::Cloud {

/// PostDeleteIncompleteRowsRequest Deleting incomplete rows of spreadsheet files is mainly used to eliminate incomplete rows in tables and ranges..
class PostDeleteIncompleteRowsRequest : public HttpRequest {
public:
    using ClassName = PostDeleteIncompleteRowsRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<DeleteIncompleteRowsRequest> deleteIncompleteRowsRequest) {
        if (!deleteIncompleteRowsRequest) throw std::invalid_argument("deleteIncompleteRowsRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_deleteIncompleteRowsRequest = deleteIncompleteRowsRequest;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/deleteincompleterows";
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
        if (!_deleteIncompleteRowsRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_deleteIncompleteRowsRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<DeleteIncompleteRowsRequest> _deleteIncompleteRowsRequest;
};

} // namespace Aspose::Cells::Cloud
