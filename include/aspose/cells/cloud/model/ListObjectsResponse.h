#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ListObjects;

/// ListObjectsResponse Represents the ListObjects Response.
class ListObjectsResponse : public CellsCloudResponse {
public:
    virtual ~ListObjectsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "ListObjects" of type "Tables.ListObjects" that can be both accessed and modified.
    std::shared_ptr<ListObjects> GetListObjects() const { return _listObjects; }
    void SetListObjects(std::shared_ptr<ListObjects> value) { _listObjects = std::move(value); }

private:
    std::shared_ptr<ListObjects> _listObjects;
};

void to_json(nlohmann::json& j, const ListObjectsResponse& v);
void from_json(const nlohmann::json& j, ListObjectsResponse& v);

} // namespace Aspose::Cells::Cloud
