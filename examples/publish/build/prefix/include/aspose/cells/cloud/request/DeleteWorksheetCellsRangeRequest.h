#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteWorksheetCellsRangeRequest Delete a range of cells and shift existing cells based on the specified shift option..
class DeleteWorksheetCellsRangeRequest : public HttpRequest {
public:
    using ClassName = DeleteWorksheetCellsRangeRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& range, const std::string& shift) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (range.empty()) throw std::invalid_argument("range must not be empty");
        if (shift.empty()) throw std::invalid_argument("shift must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_range = range;
        request->_shift = shift;
        return request;
    }

    /// Original workbook folder.
    DeleteWorksheetCellsRangeRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// Storage name.
    DeleteWorksheetCellsRangeRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/ranges";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("range", _range);
        params.emplace_back("shift", _shift);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        return std::nullopt;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    std::string _range;
    std::string _shift;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
