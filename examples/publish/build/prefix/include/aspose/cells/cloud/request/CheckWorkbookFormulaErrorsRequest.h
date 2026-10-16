#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/CheckFormulaErrorOptions.h"

namespace Aspose::Cells::Cloud {

/// CheckWorkbookFormulaErrorsRequest.
class CheckWorkbookFormulaErrorsRequest : public HttpRequest {
public:
    using ClassName = CheckWorkbookFormulaErrorsRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<CheckFormulaErrorOptions> formulaErrorOptions) {
        if (!formulaErrorOptions) throw std::invalid_argument("formulaErrorOptions must not be null");
        auto request = std::make_shared<ClassName>();
        request->_formulaErrorOptions = formulaErrorOptions;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/checkformulaerrors";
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
        if (!_formulaErrorOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_formulaErrorOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<CheckFormulaErrorOptions> _formulaErrorOptions;
};

} // namespace Aspose::Cells::Cloud
