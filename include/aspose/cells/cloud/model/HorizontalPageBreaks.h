#pragma once

#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// HorizontalPageBreaks Encapsulates a collection of  objects.
class HorizontalPageBreaks : public LinkElement {
public:
    virtual ~HorizontalPageBreaks() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const HorizontalPageBreaks& v);
void from_json(const nlohmann::json& j, HorizontalPageBreaks& v);

} // namespace Aspose::Cells::Cloud
