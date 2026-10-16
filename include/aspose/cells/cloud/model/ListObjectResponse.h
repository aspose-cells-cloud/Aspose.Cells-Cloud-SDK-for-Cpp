#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ListObject;

/// ListObjectResponse Represents the ListObject Response.
class ListObjectResponse : public CellsCloudResponse {
public:
    virtual ~ListObjectResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property that represents a list object within the Tables class.
    std::shared_ptr<ListObject> GetListObject() const { return _listObject; }
    void SetListObject(std::shared_ptr<ListObject> value) { _listObject = std::move(value); }

private:
    std::shared_ptr<ListObject> _listObject;
};

void to_json(nlohmann::json& j, const ListObjectResponse& v);
void from_json(const nlohmann::json& j, ListObjectResponse& v);

} // namespace Aspose::Cells::Cloud
