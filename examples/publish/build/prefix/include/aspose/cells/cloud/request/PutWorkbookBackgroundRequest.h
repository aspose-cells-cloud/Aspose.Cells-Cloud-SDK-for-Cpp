#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorkbookBackgroundRequest Set background in the workbook..
class PutWorkbookBackgroundRequest : public HttpRequest {
public:
    using ClassName = PutWorkbookBackgroundRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    /// The picture full path.
    PutWorkbookBackgroundRequest& SetPicPath(std::string value) { _picPath = std::move(value); return *this; }
    PutWorkbookBackgroundRequest& SetImageAdaptOption(std::string value) { _imageAdaptOption = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutWorkbookBackgroundRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorkbookBackgroundRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// File to upload
    PutWorkbookBackgroundRequest& SetFile(std::string value) { _file = std::move(value); return *this; }

    /// File to upload (as in-memory bytes).
    PutWorkbookBackgroundRequest& SetFileBytes(std::vector<uint8_t> data, std::string fileName) { _fileData = std::move(data); _fileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/background";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_picPath.empty()) params.emplace_back("picPath", _picPath);
        if (!_imageAdaptOption.empty()) params.emplace_back("imageAdaptOption", _imageAdaptOption);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "multipart/form-data");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        return std::nullopt;
    }

    MultipartForm GetMultipartForm() const override {
        MultipartForm form;
        form.push_back({"File", _file, true, _fileData, _fileFileName});
        return form;
    }

private:
    std::string _name;
    std::string _picPath;
    std::string _imageAdaptOption;
    std::string _folder;
    std::string _storageName;
    std::string _file;
    std::vector<uint8_t> _fileData;
    std::string _fileFileName;
};

} // namespace Aspose::Cells::Cloud
