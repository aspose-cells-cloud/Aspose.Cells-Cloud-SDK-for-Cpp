#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/Style.h"

namespace Aspose::Cells::Cloud {

/// PostUpdateWorksheetCellStyleRequest Set cell style using cell name in the worksheet..
class PostUpdateWorksheetCellStyleRequest : public HttpRequest {
public:
    using ClassName = PostUpdateWorksheetCellStyleRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& cellName, std::shared_ptr<Style> style) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (cellName.empty()) throw std::invalid_argument("cellName must not be empty");
        if (!style) throw std::invalid_argument("style must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_cellName = cellName;
        request->_style = style;
        return request;
    }

    /// The folder where the file is situated.
    PostUpdateWorksheetCellStyleRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostUpdateWorksheetCellStyleRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/" + UrlEncode(_cellName) + "/style";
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
        if (!_style) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_style);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    std::string _cellName;
    std::shared_ptr<Style> _style;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
