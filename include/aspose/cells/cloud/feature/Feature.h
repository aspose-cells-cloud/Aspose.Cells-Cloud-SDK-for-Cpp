#pragma once

#include <cstdint>
#include <functional>
#include <map>
#include <memory>
#include <optional>
#include <string>
#include <type_traits>
#include <utility>
#include <vector>

#include <nlohmann/json.hpp>

#include "aspose/cells/cloud/AsposeCellsCloudClient.h"
#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/HttpResponse.h"
#include "aspose/cells/cloud/feature/Datasource.h"

namespace Aspose::Cells::Cloud {

/// Feature-layer aliases shared by every category (the C++ analog of the Go
/// secondary layer's option/config aliases).
using ClientPtr = std::shared_ptr<AsposeCellsCloudClient>;
using SrcPtr = std::shared_ptr<Datasource::DataSource>;
using SinkPtr = std::shared_ptr<Datasource::DataSink>;

namespace Feature {

/// Folded options for a single feature-method call. Every feature method
/// collects its `opts` into a FeatureConfig (via `ApplyOptions`) and then
/// applies the present slots to the generated request's fluent setters.
struct FeatureConfig {
    // Request-level common knobs.
    std::optional<std::string> folder;
    std::optional<std::string> storageName;
    std::optional<std::string> outPath;
    std::optional<std::string> outStorageName;
    std::optional<std::string> fontsLocation;
    std::optional<std::string> password;
    std::optional<std::string> region;

    // Cross-category endpoint parameters.
    std::optional<std::string> worksheet;
    std::optional<std::string> range;
    std::optional<std::string> table;
    std::optional<std::string> cellArea;
    std::optional<std::string> sheetType;
    std::optional<std::string> templateFile;
    std::optional<std::string> format;
    std::optional<std::string> outFormat;
    std::optional<std::string> splitter;
    std::optional<std::string> operation;
    std::optional<std::string> colorPosition;
    std::optional<bool> insert;
    std::optional<bool> convertNumericData;
    std::optional<bool> mergeInOneSheet;
    std::optional<bool> autoRowsFit;
    std::optional<bool> autoColumnsFit;
    std::optional<bool> ignoringCase;
    std::optional<bool> checkExcelRestriction;
    std::optional<bool> onePagePerSheet;
    std::optional<int32_t> from;
    std::optional<int32_t> to;
    std::optional<int32_t> position;

    // Reserved for export options that have no wire slot on today's requests.
    nlohmann::json saveOptions;

    // Generic query parameters and raw request overrides, folded via the
    // common options and merged at execution time by the Augment decorator.
    std::map<std::string, std::string> queryParameters;
    std::vector<std::shared_ptr<HttpRequest>> rawRequests;
};

using FeatureOption = std::function<void(FeatureConfig&)>;

/// Reference to the option list every feature method accepts (`opts = {}`).
using Opts = const std::vector<FeatureOption>&;

/// Runs every option in `opts` in order over `cfg`. Later options win.
void ApplyOptions(Opts opts, FeatureConfig& cfg);

// Common options (the C++ analog of the Go SDK's per-package duplication).
FeatureOption WithCommonParameter(const std::string& name, const std::string& value);
FeatureOption WithQueryParameter(const std::string& name, const std::string& value);
FeatureOption WithQueryParameters(const std::map<std::string, std::string>& values);
FeatureOption WithRaw(std::vector<std::shared_ptr<HttpRequest>> raw);
FeatureOption WithPassword(const std::string& value);
FeatureOption WithRegion(const std::string& value);

namespace detail {

// --- Setter detection ---------------------------------------------------
// HasSetter_<Name><Req, Arg> is true when `req.Set<Name>(arg)` compiles.
#define ASPOSE_FEATURE_DEFINE_HAS_SETTER(Name)                                        \
    template <typename Req, typename Arg, typename = void>                            \
    struct HasSetter_##Name : std::false_type {};                                     \
    template <typename Req, typename Arg>                                             \
    struct HasSetter_##Name<Req, Arg,                                                 \
        std::void_t<decltype(std::declval<Req&>().Set##Name(std::declval<Arg>()))>>   \
        : std::true_type {}

ASPOSE_FEATURE_DEFINE_HAS_SETTER(Folder);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(StorageName);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(OutPath);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(OutStorageName);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(FontsLocation);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(Password);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(Region);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(Worksheet);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(Range);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(Table);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(CellArea);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(SheetType);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(Template);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(Format);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(OutFormat);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(Splitter);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(Operation);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(ColorPosition);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(Insert);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(ConvertNumericData);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(MergeInOneSheet);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(AutoRowsFit);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(AutoColumnsFit);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(IgnoringCase);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(CheckExcelRestriction);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(OnePagePerSheet);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(From);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(To);
ASPOSE_FEATURE_DEFINE_HAS_SETTER(Position);

#undef ASPOSE_FEATURE_DEFINE_HAS_SETTER

/// Applies every present slot of `cfg` to the generated request's fluent
/// setters. Setters the request does not expose are skipped at compile time
/// (`if constexpr` + detection), so a single generic implementation covers all
/// categories without touching the generated layer.
template <typename Req>
void ApplyConfig(Req& req, const FeatureConfig& cfg) {
    if constexpr (HasSetter_Folder<Req, const std::string&>::value) {
        if (cfg.folder) req.SetFolder(*cfg.folder);
    }
    if constexpr (HasSetter_StorageName<Req, const std::string&>::value) {
        if (cfg.storageName) req.SetStorageName(*cfg.storageName);
    }
    if constexpr (HasSetter_OutPath<Req, const std::string&>::value) {
        if (cfg.outPath) req.SetOutPath(*cfg.outPath);
    }
    if constexpr (HasSetter_OutStorageName<Req, const std::string&>::value) {
        if (cfg.outStorageName) req.SetOutStorageName(*cfg.outStorageName);
    }
    if constexpr (HasSetter_FontsLocation<Req, const std::string&>::value) {
        if (cfg.fontsLocation) req.SetFontsLocation(*cfg.fontsLocation);
    }
    if constexpr (HasSetter_Password<Req, const std::string&>::value) {
        if (cfg.password) req.SetPassword(*cfg.password);
    }
    if constexpr (HasSetter_Region<Req, const std::string&>::value) {
        if (cfg.region) req.SetRegion(*cfg.region);
    }
    if constexpr (HasSetter_Worksheet<Req, const std::string&>::value) {
        if (cfg.worksheet) req.SetWorksheet(*cfg.worksheet);
    }
    if constexpr (HasSetter_Range<Req, const std::string&>::value) {
        if (cfg.range) req.SetRange(*cfg.range);
    }
    if constexpr (HasSetter_Table<Req, const std::string&>::value) {
        if (cfg.table) req.SetTable(*cfg.table);
    }
    if constexpr (HasSetter_CellArea<Req, const std::string&>::value) {
        if (cfg.cellArea) req.SetCellArea(*cfg.cellArea);
    }
    if constexpr (HasSetter_SheetType<Req, const std::string&>::value) {
        if (cfg.sheetType) req.SetSheetType(*cfg.sheetType);
    }
    if constexpr (HasSetter_Template<Req, const std::string&>::value) {
        if (cfg.templateFile) req.SetTemplate(*cfg.templateFile);
    }
    if constexpr (HasSetter_Format<Req, const std::string&>::value) {
        if (cfg.format) req.SetFormat(*cfg.format);
    }
    if constexpr (HasSetter_OutFormat<Req, const std::string&>::value) {
        if (cfg.outFormat) req.SetOutFormat(*cfg.outFormat);
    }
    if constexpr (HasSetter_Splitter<Req, const std::string&>::value) {
        if (cfg.splitter) req.SetSplitter(*cfg.splitter);
    }
    if constexpr (HasSetter_Operation<Req, const std::string&>::value) {
        if (cfg.operation) req.SetOperation(*cfg.operation);
    }
    if constexpr (HasSetter_ColorPosition<Req, const std::string&>::value) {
        if (cfg.colorPosition) req.SetColorPosition(*cfg.colorPosition);
    }
    if constexpr (HasSetter_Insert<Req, const std::optional<bool>&>::value) {
        if (cfg.insert) req.SetInsert(*cfg.insert);
    }
    if constexpr (HasSetter_ConvertNumericData<Req, const std::optional<bool>&>::value) {
        if (cfg.convertNumericData) req.SetConvertNumericData(*cfg.convertNumericData);
    }
    if constexpr (HasSetter_MergeInOneSheet<Req, const std::optional<bool>&>::value) {
        if (cfg.mergeInOneSheet) req.SetMergeInOneSheet(*cfg.mergeInOneSheet);
    }
    if constexpr (HasSetter_AutoRowsFit<Req, const std::optional<bool>&>::value) {
        if (cfg.autoRowsFit) req.SetAutoRowsFit(*cfg.autoRowsFit);
    }
    if constexpr (HasSetter_AutoColumnsFit<Req, const std::optional<bool>&>::value) {
        if (cfg.autoColumnsFit) req.SetAutoColumnsFit(*cfg.autoColumnsFit);
    }
    if constexpr (HasSetter_IgnoringCase<Req, const std::optional<bool>&>::value) {
        if (cfg.ignoringCase) req.SetIgnoringCase(*cfg.ignoringCase);
    }
    if constexpr (HasSetter_CheckExcelRestriction<Req, const std::optional<bool>&>::value) {
        if (cfg.checkExcelRestriction) req.SetCheckExcelRestriction(*cfg.checkExcelRestriction);
    }
    if constexpr (HasSetter_OnePagePerSheet<Req, const std::optional<bool>&>::value) {
        if (cfg.onePagePerSheet) req.SetOnePagePerSheet(*cfg.onePagePerSheet);
    }
    if constexpr (HasSetter_From<Req, const std::optional<int32_t>&>::value) {
        if (cfg.from) req.SetFrom(*cfg.from);
    }
    if constexpr (HasSetter_To<Req, const std::optional<int32_t>&>::value) {
        if (cfg.to) req.SetTo(*cfg.to);
    }
    if constexpr (HasSetter_Position<Req, const std::optional<int32_t>&>::value) {
        if (cfg.position) req.SetPosition(*cfg.position);
    }
}

/// Throws `std::invalid_argument` when `client` is null.
void RequireClient(ClientPtr client);

/// Executes `request` via the client and throws `CellsCloudException` on a
/// non-2xx status. The folded options are merged in via Augment.
HttpResponse ExecuteChecked(ClientPtr client, std::shared_ptr<HttpRequest> request,
                            const FeatureConfig& cfg);

/// Wraps `request` so the folded generic query parameters (and raw requests'
/// query/header parameters) are merged in, without modifying the generated
/// request. Returns `request` unchanged when there is nothing to merge.
std::shared_ptr<HttpRequest> Augment(std::shared_ptr<HttpRequest> request,
                                     const FeatureConfig& cfg);

/// Writes `bytes` to the sink's stream and flushes it.
void WriteSink(SinkPtr sink, const std::vector<uint8_t>& bytes);

/// Local src -> sink convenience: ExecuteChecked then WriteSink.
void RunAndWrite(ClientPtr client, std::shared_ptr<HttpRequest> request,
                 SinkPtr sink, const FeatureConfig& cfg);

} // namespace detail

} // namespace Feature

/// Reference alias used in every feature signature (`opts = {}` default).
using Opts = const std::vector<Feature::FeatureOption>&;

} // namespace Aspose::Cells::Cloud
