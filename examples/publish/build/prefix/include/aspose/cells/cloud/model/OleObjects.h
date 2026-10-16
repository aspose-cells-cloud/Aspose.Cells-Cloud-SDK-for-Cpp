#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// OleObjects Represents embedded OLE objects.
class OleObjects : public LinkElement {
public:
    virtual ~OleObjects() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Contains a list of elements identified as "oleobject" within XML data.
    const std::vector<LinkElement>& GetOleObjectList() const { return _oleObjectList; }
    void SetOleObjectList(std::vector<LinkElement> value) { _oleObjectList = std::move(value); }

private:
    std::vector<LinkElement> _oleObjectList;
};

void to_json(nlohmann::json& j, const OleObjects& v);
void from_json(const nlohmann::json& j, OleObjects& v);

} // namespace Aspose::Cells::Cloud
