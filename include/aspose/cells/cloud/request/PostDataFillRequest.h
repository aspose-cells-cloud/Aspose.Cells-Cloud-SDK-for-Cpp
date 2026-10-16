#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/DataFillRequest.h"

namespace Aspose::Cells::Cloud {

/// PostDataFillRequest Data filling for spreadsheet files is primarily used to fill empty data in tables and ranges..
class PostDataFillRequest : public HttpRequest {
public:
    using ClassName = PostDataFillRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<DataFillRequest> dataFillRequest) {
        if (!dataFillRequest) throw std::invalid_argument("dataFillRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_dataFillRequest = dataFillRequest;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/datafill";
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
        if (!_dataFillRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_dataFillRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<DataFillRequest> _dataFillRequest;
};

} // namespace Aspose::Cells::Cloud
