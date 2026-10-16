#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/DataCleansingRequest.h"

namespace Aspose::Cells::Cloud {

/// PostDataCleansingRequest Data cleansing of spreadsheet files is a data management process used to identify, correct, and remove errors, incompleteness, duplicates, or inaccuracies in tables and ranges..
class PostDataCleansingRequest : public HttpRequest {
public:
    using ClassName = PostDataCleansingRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<DataCleansingRequest> dataCleansingRequest) {
        if (!dataCleansingRequest) throw std::invalid_argument("dataCleansingRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_dataCleansingRequest = dataCleansingRequest;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/datacleansing";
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
        if (!_dataCleansingRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_dataCleansingRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<DataCleansingRequest> _dataCleansingRequest;
};

} // namespace Aspose::Cells::Cloud
