#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// AutoShapes Sure! Just provide me with the features you would like me to summarize into one sentence.
class AutoShapes : public LinkElement {
public:
    virtual ~AutoShapes() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Contains a list of LinkElement objects identified by the XML element "autoshape".
    const std::vector<LinkElement>& GetAutoShapeList() const { return _autoShapeList; }
    void SetAutoShapeList(std::vector<LinkElement> value) { _autoShapeList = std::move(value); }

private:
    std::vector<LinkElement> _autoShapeList;
};

void to_json(nlohmann::json& j, const AutoShapes& v);
void from_json(const nlohmann::json& j, AutoShapes& v);

} // namespace Aspose::Cells::Cloud
