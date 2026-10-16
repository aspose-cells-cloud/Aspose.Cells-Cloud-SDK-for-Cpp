#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/AppliedOperate.h"

namespace Aspose::Cells::Cloud {

/// MergeQueries Represents merge quesies.
class MergeQueries : public AppliedOperate {
public:
    virtual ~MergeQueries() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates the name of the data query , it is matched in the data query set.
    const std::string& GetDataQueryNameA() const { return _dataQueryNameA; }
    void SetDataQueryNameA(const std::string& value) { _dataQueryNameA = value; }

    /// Represents index field  of DataA.
    const std::string& GetDataAIndexField() const { return _dataAIndexField; }
    void SetDataAIndexField(const std::string& value) { _dataAIndexField = value; }

    /// Indicates the name of the data query , it is matched in the data query set.
    const std::string& GetDataQueryNameB() const { return _dataQueryNameB; }
    void SetDataQueryNameB(const std::string& value) { _dataQueryNameB = value; }

    /// Represents index field  of DataB.
    const std::string& GetDataBIndexField() const { return _dataBIndexField; }
    void SetDataBIndexField(const std::string& value) { _dataBIndexField = value; }

    /// Represents ethods of data consolidation.
    const std::string& GetJoinType() const { return _joinType; }
    void SetJoinType(const std::string& value) { _joinType = value; }

private:
    std::string _dataQueryNameA;
    std::string _dataAIndexField;
    std::string _dataQueryNameB;
    std::string _dataBIndexField;
    std::string _joinType;
};

void to_json(nlohmann::json& j, const MergeQueries& v);
void from_json(const nlohmann::json& j, MergeQueries& v);

} // namespace Aspose::Cells::Cloud
