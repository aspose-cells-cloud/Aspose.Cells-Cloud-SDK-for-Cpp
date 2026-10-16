#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// ListObjects Represents a collection of  objects in the worksheet.
class ListObjects : public LinkElement {
public:
    virtual ~ListObjects() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named ListObjectList that is a list of LinkElement objects.
    const std::vector<LinkElement>& GetListObjectList() const { return _listObjectList; }
    void SetListObjectList(std::vector<LinkElement> value) { _listObjectList = std::move(value); }

private:
    std::vector<LinkElement> _listObjectList;
};

void to_json(nlohmann::json& j, const ListObjects& v);
void from_json(const nlohmann::json& j, ListObjects& v);

} // namespace Aspose::Cells::Cloud
