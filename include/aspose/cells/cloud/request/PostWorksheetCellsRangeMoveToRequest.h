#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetCellsRangeMoveToRequest Move the current range to the destination range..
class PostWorksheetCellsRangeMoveToRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetCellsRangeMoveToRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, std::shared_ptr<Range> range, int32_t destRow, int32_t destColumn) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (!range) throw std::invalid_argument("range must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_range = range;
        request->_destRow = destRow;
        request->_destColumn = destColumn;
        return request;
    }

    /// Original workbook folder.
    PostWorksheetCellsRangeMoveToRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// Storage name.
    PostWorksheetCellsRangeMoveToRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/ranges/moveto";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("destRow", std::to_string(_destRow));
        params.emplace_back("destColumn", std::to_string(_destColumn));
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
        if (!_range) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_range);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    std::shared_ptr<Range> _range;
    int32_t _destRow;
    int32_t _destColumn;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
