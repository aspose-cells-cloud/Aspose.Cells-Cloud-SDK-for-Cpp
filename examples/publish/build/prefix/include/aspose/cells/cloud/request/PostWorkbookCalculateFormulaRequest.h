#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/CalculationOptions.h"

namespace Aspose::Cells::Cloud {

/// PostWorkbookCalculateFormulaRequest Calculate all formulas in the workbook..
class PostWorkbookCalculateFormulaRequest : public HttpRequest {
public:
    using ClassName = PostWorkbookCalculateFormulaRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    /// CalculationOptions Calculation Options.
    PostWorkbookCalculateFormulaRequest& SetOptions(std::shared_ptr<CalculationOptions> value) { _options = std::move(value); return *this; }
    /// ignore Error.
    PostWorkbookCalculateFormulaRequest& SetIgnoreError(std::optional<bool> value) { _ignoreError = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostWorkbookCalculateFormulaRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorkbookCalculateFormulaRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/calculateformula";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_ignoreError.has_value()) params.emplace_back("ignoreError", _ignoreError.value() ? "true" : "false");
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_options) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_options);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::shared_ptr<CalculationOptions> _options;
    std::optional<bool> _ignoreError;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
