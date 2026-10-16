#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/TaskData.h"

namespace Aspose::Cells::Cloud {

/// PostRunTaskRequest Run tasks..
class PostRunTaskRequest : public HttpRequest {
public:
    using ClassName = PostRunTaskRequest;

    static std::shared_ptr<ClassName> Create(std::shared_ptr<TaskData> taskData) {
        if (!taskData) throw std::invalid_argument("TaskData must not be null");
        auto request = std::make_shared<ClassName>();
        request->_taskData = taskData;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/task/runtask";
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
        if (!_taskData) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_taskData);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::shared_ptr<TaskData> _taskData;
};

} // namespace Aspose::Cells::Cloud
