#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/Chart.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetChartRequest Update chart properties in the worksheet..
class PostWorksheetChartRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetChartRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t chartIndex, std::shared_ptr<Chart> chart) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (!chart) throw std::invalid_argument("chart must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_chartIndex = chartIndex;
        request->_chart = chart;
        return request;
    }

    /// The folder where the file is situated.
    PostWorksheetChartRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorksheetChartRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/charts/" + UrlEncode(std::to_string(_chartIndex));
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
        if (!_chart) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_chart);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    int32_t _chartIndex;
    std::shared_ptr<Chart> _chart;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
