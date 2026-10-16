#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/CellValue.h"
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

/// ImportBatchDataOption I'm sorry, but it seems like you haven't provided any features for me to summarize. Could you please share the features you'd like me to summarize into a single sentence for your class?
class ImportBatchDataOption : public ImportOption {
public:
    virtual ~ImportBatchDataOption() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property named BatchData which is a list of CellValue objects and can be both read and written.
    const std::vector<CellValue>& GetBatchData() const { return _batchData; }
    void SetBatchData(std::vector<CellValue> value) { _batchData = std::move(value); }

private:
    std::vector<CellValue> _batchData;
};

void to_json(nlohmann::json& j, const ImportBatchDataOption& v);
void from_json(const nlohmann::json& j, ImportBatchDataOption& v);

} // namespace Aspose::Cells::Cloud
