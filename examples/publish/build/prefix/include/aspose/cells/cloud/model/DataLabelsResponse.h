#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class DataLabels;

/// DataLabelsResponse Represents the DataLabels Response.
class DataLabelsResponse : public CellsCloudResponse {
public:
    virtual ~DataLabelsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named DataLabels of type DataLabels that can be accessed and modified.
    std::shared_ptr<DataLabels> GetDataLabels() const { return _dataLabels; }
    void SetDataLabels(std::shared_ptr<DataLabels> value) { _dataLabels = std::move(value); }

private:
    std::shared_ptr<DataLabels> _dataLabels;
};

void to_json(nlohmann::json& j, const DataLabelsResponse& v);
void from_json(const nlohmann::json& j, DataLabelsResponse& v);

} // namespace Aspose::Cells::Cloud
