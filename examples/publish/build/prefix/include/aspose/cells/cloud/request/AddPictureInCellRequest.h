#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// AddPictureInCellRequest add new picture in the cells..
class AddPictureInCellRequest : public HttpRequest {
public:
    using ClassName = AddPictureInCellRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& cellName, const std::string& picturePath) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (cellName.empty()) throw std::invalid_argument("cellName must not be empty");
        if (picturePath.empty()) throw std::invalid_argument("picturePath must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_cellName = cellName;
        request->_picturePath = picturePath;
        return request;
    }

    AddPictureInCellRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    AddPictureInCellRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/pictures/addPictureInCell";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("cellName", _cellName);
        params.emplace_back("picturePath", _picturePath);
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
    std::string _cellName;
    std::string _picturePath;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
