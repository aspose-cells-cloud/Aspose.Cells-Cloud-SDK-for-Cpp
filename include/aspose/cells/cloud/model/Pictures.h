#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Pictures Encapsulates a collection of  objects.
class Pictures : public LinkElement {
public:
    virtual ~Pictures() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Contains a list of elements with the XML element name "picture."
    const std::vector<LinkElement>& GetPictureList() const { return _pictureList; }
    void SetPictureList(std::vector<LinkElement> value) { _pictureList = std::move(value); }

private:
    std::vector<LinkElement> _pictureList;
};

void to_json(nlohmann::json& j, const Pictures& v);
void from_json(const nlohmann::json& j, Pictures& v);

} // namespace Aspose::Cells::Cloud
