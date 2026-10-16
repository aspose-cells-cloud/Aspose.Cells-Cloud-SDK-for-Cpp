#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetFormatConditionRequest Add a format condition in the worksheet..
class PutWorksheetFormatConditionRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetFormatConditionRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t index, const std::string& cellArea, const std::string& type, const std::string& operatorType, const std::string& formula1, const std::string& formula2) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (cellArea.empty()) throw std::invalid_argument("cellArea must not be empty");
        if (type.empty()) throw std::invalid_argument("type must not be empty");
        if (operatorType.empty()) throw std::invalid_argument("operatorType must not be empty");
        if (formula1.empty()) throw std::invalid_argument("formula1 must not be empty");
        if (formula2.empty()) throw std::invalid_argument("formula2 must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_index = index;
        request->_cellArea = cellArea;
        request->_type = type;
        request->_operatorType = operatorType;
        request->_formula1 = formula1;
        request->_formula2 = formula2;
        return request;
    }

    /// The folder where the file is situated.
    PutWorksheetFormatConditionRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetFormatConditionRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/conditionalFormattings/" + UrlEncode(std::to_string(_index));
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("cellArea", _cellArea);
        params.emplace_back("type", _type);
        params.emplace_back("operatorType", _operatorType);
        params.emplace_back("formula1", _formula1);
        params.emplace_back("formula2", _formula2);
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
    int32_t _index;
    std::string _cellArea;
    std::string _type;
    std::string _operatorType;
    std::string _formula1;
    std::string _formula2;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
