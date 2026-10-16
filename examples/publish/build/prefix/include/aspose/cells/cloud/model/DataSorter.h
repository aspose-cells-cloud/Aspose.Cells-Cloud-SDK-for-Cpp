#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/DataSorterKey.h"
#include "aspose/cells/cloud/model/SortKey.h"

namespace Aspose::Cells::Cloud {

/// DataSorter Summary description for DataSorter.
class DataSorter {
public:
    virtual ~DataSorter() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets whether case sensitive when comparing string.
    const std::optional<bool>& GetCaseSensitive() const { return _caseSensitive; }
    void SetCaseSensitive(std::optional<bool> value) { _caseSensitive = std::move(value); }
    void SetCaseSensitive(bool value) { _caseSensitive = value; }

    /// Represents whether the range has headers.
    const std::optional<bool>& GetHasHeaders() const { return _hasHeaders; }
    void SetHasHeaders(std::optional<bool> value) { _hasHeaders = std::move(value); }
    void SetHasHeaders(bool value) { _hasHeaders = value; }

    /// Gets the key list of data sorter.
    const std::vector<SortKey>& GetKeyList() const { return _keyList; }
    void SetKeyList(std::vector<SortKey> value) { _keyList = std::move(value); }

    /// True means that sorting orientation is from left to right. False means that sorting orientation is from top to bottom. The default value is false.
    const std::optional<bool>& GetSortLeftToRight() const { return _sortLeftToRight; }
    void SetSortLeftToRight(std::optional<bool> value) { _sortLeftToRight = std::move(value); }
    void SetSortLeftToRight(bool value) { _sortLeftToRight = value; }

    /// Indicates whether sorting anything that looks like a number.
    const std::optional<bool>& GetSortAsNumber() const { return _sortAsNumber; }
    void SetSortAsNumber(std::optional<bool> value) { _sortAsNumber = std::move(value); }
    void SetSortAsNumber(bool value) { _sortAsNumber = value; }

    /// Gets the key list of data sorter.
    const std::vector<DataSorterKey>& GetKeys() const { return _keys; }
    void SetKeys(std::vector<DataSorterKey> value) { _keys = std::move(value); }

private:
    std::optional<bool> _caseSensitive;
    std::optional<bool> _hasHeaders;
    std::vector<SortKey> _keyList;
    std::optional<bool> _sortLeftToRight;
    std::optional<bool> _sortAsNumber;
    std::vector<DataSorterKey> _keys;
};

void to_json(nlohmann::json& j, const DataSorter& v);
void from_json(const nlohmann::json& j, DataSorter& v);

} // namespace Aspose::Cells::Cloud
