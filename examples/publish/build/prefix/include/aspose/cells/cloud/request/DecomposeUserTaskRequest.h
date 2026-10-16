#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// DecomposeUserTaskRequest AI task decomposition: Convert user objectives to sequential action plans with formatted file export..
class DecomposeUserTaskRequest : public HttpRequest {
public:
    using ClassName = DecomposeUserTaskRequest;

    static std::shared_ptr<ClassName> Create(const std::string& taskDescription) {
        if (taskDescription.empty()) throw std::invalid_argument("TaskDescription must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_taskDescription = taskDescription;
        return request;
    }

    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    DecomposeUserTaskRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    DecomposeUserTaskRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/ai/task/decompose";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_region.empty()) params.emplace_back("region", _region);
        if (!_password.empty()) params.emplace_back("password", _password);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        return nlohmann::json(_taskDescription);
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _taskDescription;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
