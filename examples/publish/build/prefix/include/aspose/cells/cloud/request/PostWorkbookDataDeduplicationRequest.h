#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/DeduplicationRegion.h"

namespace Aspose::Cells::Cloud {

/// PostWorkbookDataDeduplicationRequest Data deduplication of spreadsheet files is mainly used to eliminate duplicate data in tables and ranges..
class PostWorkbookDataDeduplicationRequest : public HttpRequest {
public:
    using ClassName = PostWorkbookDataDeduplicationRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, std::shared_ptr<DeduplicationRegion> deduplicationRegion) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (!deduplicationRegion) throw std::invalid_argument("deduplicationRegion must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_deduplicationRegion = deduplicationRegion;
        return request;
    }

    PostWorkbookDataDeduplicationRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    PostWorkbookDataDeduplicationRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    PostWorkbookDataDeduplicationRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    PostWorkbookDataDeduplicationRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    PostWorkbookDataDeduplicationRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/datadeduplication";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_password.empty()) params.emplace_back("password", _password);
        if (!_region.empty()) params.emplace_back("region", _region);
        if (_checkExcelRestriction.has_value()) params.emplace_back("checkExcelRestriction", _checkExcelRestriction.value() ? "true" : "false");
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_deduplicationRegion) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_deduplicationRegion);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::shared_ptr<DeduplicationRegion> _deduplicationRegion;
    std::string _folder;
    std::string _storageName;
    std::string _password;
    std::string _region;
    std::optional<bool> _checkExcelRestriction;
};

} // namespace Aspose::Cells::Cloud
