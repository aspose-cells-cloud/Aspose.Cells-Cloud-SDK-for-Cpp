#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/CalculationOptions.h"

namespace Aspose::Cells::Cloud {

/// PostCellCalculateRequest Calculate cell formula in the worksheet..
class PostCellCalculateRequest : public HttpRequest {
public:
    using ClassName = PostCellCalculateRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& cellName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (cellName.empty()) throw std::invalid_argument("cellName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_cellName = cellName;
        return request;
    }

    /// Calculation Options
    PostCellCalculateRequest& SetOptions(std::shared_ptr<CalculationOptions> value) { _options = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostCellCalculateRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostCellCalculateRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/" + UrlEncode(_cellName) + "/calculate";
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
    std::string _sheetName;
    std::string _cellName;
    std::shared_ptr<CalculationOptions> _options;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
