#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWorkbookSplitRequest Split the workbook with a specific format..
class PostWorkbookSplitRequest : public HttpRequest {
public:
    using ClassName = PostWorkbookSplitRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    /// Split format.
    PostWorkbookSplitRequest& SetFormat(std::string value) { _format = std::move(value); return *this; }
    PostWorkbookSplitRequest& SetOutFolder(std::string value) { _outFolder = std::move(value); return *this; }
    /// Start worksheet index.
    PostWorkbookSplitRequest& SetFrom(std::optional<int32_t> value) { _from = std::move(value); return *this; }
    /// End worksheet index.
    PostWorkbookSplitRequest& SetTo(std::optional<int32_t> value) { _to = std::move(value); return *this; }
    /// Image horizontal resolution.
    PostWorkbookSplitRequest& SetHorizontalResolution(std::optional<int32_t> value) { _horizontalResolution = std::move(value); return *this; }
    /// Image vertical resolution.
    PostWorkbookSplitRequest& SetVerticalResolution(std::optional<int32_t> value) { _verticalResolution = std::move(value); return *this; }
    /// rule name : sheetname  newguid
    PostWorkbookSplitRequest& SetSplitNameRule(std::string value) { _splitNameRule = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostWorkbookSplitRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorkbookSplitRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    PostWorkbookSplitRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/split";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_format.empty()) params.emplace_back("format", _format);
        if (!_outFolder.empty()) params.emplace_back("outFolder", _outFolder);
        if (_from.has_value()) params.emplace_back("from", std::to_string(_from.value()));
        if (_to.has_value()) params.emplace_back("to", std::to_string(_to.value()));
        if (_horizontalResolution.has_value()) params.emplace_back("horizontalResolution", std::to_string(_horizontalResolution.value()));
        if (_verticalResolution.has_value()) params.emplace_back("verticalResolution", std::to_string(_verticalResolution.value()));
        if (!_splitNameRule.empty()) params.emplace_back("splitNameRule", _splitNameRule);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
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
    std::string _format;
    std::string _outFolder;
    std::optional<int32_t> _from;
    std::optional<int32_t> _to;
    std::optional<int32_t> _horizontalResolution;
    std::optional<int32_t> _verticalResolution;
    std::string _splitNameRule;
    std::string _folder;
    std::string _storageName;
    std::string _outStorageName;
};

} // namespace Aspose::Cells::Cloud
