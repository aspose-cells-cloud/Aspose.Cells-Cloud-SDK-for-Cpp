#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

/// PostImportDataRequest Import data into the Excel file..
class PostImportDataRequest : public HttpRequest {
public:
    using ClassName = PostImportDataRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    /// Import option. They are include of ImportCSVDataOption, ImportBatchDataOption, ImportPictureOption, ImportStringArrayOption, Import2DimensionStringArrayOption, and so on.
    PostImportDataRequest& SetImportOption(std::shared_ptr<ImportOption> value) { _importOption = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostImportDataRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostImportDataRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// The regional settings for workbook.
    PostImportDataRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// Use Custom fonts.
    PostImportDataRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/importdata";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_region.empty()) params.emplace_back("region", _region);
        if (!_fontsLocation.empty()) params.emplace_back("FontsLocation", _fontsLocation);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_importOption) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_importOption);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::shared_ptr<ImportOption> _importOption;
    std::string _folder;
    std::string _storageName;
    std::string _region;
    std::string _fontsLocation;
};

} // namespace Aspose::Cells::Cloud
