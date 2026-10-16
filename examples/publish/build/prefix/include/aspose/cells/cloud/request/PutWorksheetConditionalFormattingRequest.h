#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/FormatCondition.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetConditionalFormattingRequest Add conditional formatting in the worksheet..
class PutWorksheetConditionalFormattingRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetConditionalFormattingRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, std::shared_ptr<FormatCondition> formatcondition, const std::string& cellArea) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (!formatcondition) throw std::invalid_argument("formatcondition must not be null");
        if (cellArea.empty()) throw std::invalid_argument("cellArea must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_formatcondition = formatcondition;
        request->_cellArea = cellArea;
        return request;
    }

    /// The folder where the file is situated.
    PutWorksheetConditionalFormattingRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetConditionalFormattingRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/conditionalFormattings";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("cellArea", _cellArea);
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
        if (!_formatcondition) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_formatcondition);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    std::shared_ptr<FormatCondition> _formatcondition;
    std::string _cellArea;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
