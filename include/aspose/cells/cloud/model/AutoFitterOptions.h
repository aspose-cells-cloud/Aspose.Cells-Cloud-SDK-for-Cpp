#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// AutoFitterOptions Represents all auto fitter options.
class AutoFitterOptions {
public:
    virtual ~AutoFitterOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and set the type of auto fitting row height of merged cells.
    const std::string& GetAutoFitMergedCellsType() const { return _autoFitMergedCellsType; }
    void SetAutoFitMergedCellsType(const std::string& value) { _autoFitMergedCellsType = value; }

    /// Ignores the hidden rows/columns.
    const std::optional<bool>& GetIgnoreHidden() const { return _ignoreHidden; }
    void SetIgnoreHidden(std::optional<bool> value) { _ignoreHidden = std::move(value); }
    void SetIgnoreHidden(bool value) { _ignoreHidden = value; }

    /// Indicates whether only fit the rows which height are not customed.
    const std::optional<bool>& GetOnlyAuto() const { return _onlyAuto; }
    void SetOnlyAuto(std::optional<bool> value) { _onlyAuto = std::move(value); }
    void SetOnlyAuto(bool value) { _onlyAuto = value; }

    /// Gets or sets default edit language.
    const std::string& GetDefaultEditLanguage() const { return _defaultEditLanguage; }
    void SetDefaultEditLanguage(const std::string& value) { _defaultEditLanguage = value; }

    /// Gets and sets the max row height(in unit of Point) when autofitting rows.
    const std::optional<double>& GetMaxRowHeight() const { return _maxRowHeight; }
    void SetMaxRowHeight(std::optional<double> value) { _maxRowHeight = std::move(value); }
    void SetMaxRowHeight(double value) { _maxRowHeight = value; }

    /// Gets and sets the type of auto fitting wrapped text.
    const std::string& GetAutoFitWrappedTextType() const { return _autoFitWrappedTextType; }
    void SetAutoFitWrappedTextType(const std::string& value) { _autoFitWrappedTextType = value; }

    /// Gets and sets the formatted strategy.
    const std::string& GetFormatStrategy() const { return _formatStrategy; }
    void SetFormatStrategy(const std::string& value) { _formatStrategy = value; }

    /// Indicates whether fit for rendering purpose.
    const std::optional<bool>& GetForRendering() const { return _forRendering; }
    void SetForRendering(std::optional<bool> value) { _forRendering = std::move(value); }
    void SetForRendering(bool value) { _forRendering = value; }

private:
    std::string _autoFitMergedCellsType;
    std::optional<bool> _ignoreHidden;
    std::optional<bool> _onlyAuto;
    std::string _defaultEditLanguage;
    std::optional<double> _maxRowHeight;
    std::string _autoFitWrappedTextType;
    std::string _formatStrategy;
    std::optional<bool> _forRendering;
};

void to_json(nlohmann::json& j, const AutoFitterOptions& v);
void from_json(const nlohmann::json& j, AutoFitterOptions& v);

} // namespace Aspose::Cells::Cloud
