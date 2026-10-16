#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/MatchConditionRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteWorksheetsRequest Delete matched worksheets in the workbook..
class DeleteWorksheetsRequest : public HttpRequest {
public:
    using ClassName = DeleteWorksheetsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    DeleteWorksheetsRequest& SetMatchCondition(std::shared_ptr<MatchConditionRequest> value) { _matchCondition = std::move(value); return *this; }
    /// The folder where the file is situated.
    DeleteWorksheetsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    DeleteWorksheetsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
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
        if (!_matchCondition) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_matchCondition);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::shared_ptr<MatchConditionRequest> _matchCondition;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
