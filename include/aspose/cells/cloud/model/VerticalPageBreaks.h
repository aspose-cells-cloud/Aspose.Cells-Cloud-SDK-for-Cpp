#pragma once

#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// VerticalPageBreaks Encapsulates a collection of  objects.
class VerticalPageBreaks : public LinkElement {
public:
    virtual ~VerticalPageBreaks() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const VerticalPageBreaks& v);
void from_json(const nlohmann::json& j, VerticalPageBreaks& v);

} // namespace Aspose::Cells::Cloud
