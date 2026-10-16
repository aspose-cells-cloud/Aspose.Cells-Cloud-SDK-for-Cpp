#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class CombinationSourceData;
class DataOutputLocation;

/// MergeTableOptions
class MergeTableOptions {
public:
    virtual ~MergeTableOptions() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<CombinationSourceData> GetMainTable() const { return _mainTable; }
    void SetMainTable(std::shared_ptr<CombinationSourceData> value) { _mainTable = std::move(value); }

    std::shared_ptr<CombinationSourceData> GetSecondaryTable() const { return _secondaryTable; }
    void SetSecondaryTable(std::shared_ptr<CombinationSourceData> value) { _secondaryTable = std::move(value); }

    const std::string& GetDataMergeType() const { return _dataMergeType; }
    void SetDataMergeType(const std::string& value) { _dataMergeType = value; }

    const std::optional<bool>& GetOverwriteMainTable() const { return _overwriteMainTable; }
    void SetOverwriteMainTable(std::optional<bool> value) { _overwriteMainTable = std::move(value); }
    void SetOverwriteMainTable(bool value) { _overwriteMainTable = value; }

    const std::optional<bool>& GetSyncDataToTargetWorkbook() const { return _syncDataToTargetWorkbook; }
    void SetSyncDataToTargetWorkbook(std::optional<bool> value) { _syncDataToTargetWorkbook = std::move(value); }
    void SetSyncDataToTargetWorkbook(bool value) { _syncDataToTargetWorkbook = value; }

    std::shared_ptr<DataOutputLocation> GetMergedDataToPosition() const { return _mergedDataToPosition; }
    void SetMergedDataToPosition(std::shared_ptr<DataOutputLocation> value) { _mergedDataToPosition = std::move(value); }

private:
    std::shared_ptr<CombinationSourceData> _mainTable;
    std::shared_ptr<CombinationSourceData> _secondaryTable;
    std::string _dataMergeType;
    std::optional<bool> _overwriteMainTable;
    std::optional<bool> _syncDataToTargetWorkbook;
    std::shared_ptr<DataOutputLocation> _mergedDataToPosition;
};

void to_json(nlohmann::json& j, const MergeTableOptions& v);
void from_json(const nlohmann::json& j, MergeTableOptions& v);

} // namespace Aspose::Cells::Cloud
