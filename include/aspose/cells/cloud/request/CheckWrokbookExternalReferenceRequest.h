#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/CheckExternalReferenceOptions.h"

namespace Aspose::Cells::Cloud {

/// CheckWrokbookExternalReferenceRequest Export Excel internal elements or the workbook itself to various format files..
class CheckWrokbookExternalReferenceRequest : public HttpRequest {
public:
    using ClassName = CheckWrokbookExternalReferenceRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<CheckExternalReferenceOptions> checkExternalReferenceOptions) {
        if (!checkExternalReferenceOptions) throw std::invalid_argument("checkExternalReferenceOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_checkExternalReferenceOptions = checkExternalReferenceOptions;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/checkexternalreference";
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
        if (!_checkExternalReferenceOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_checkExternalReferenceOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<CheckExternalReferenceOptions> _checkExternalReferenceOptions;
};

} // namespace Aspose::Cells::Cloud
