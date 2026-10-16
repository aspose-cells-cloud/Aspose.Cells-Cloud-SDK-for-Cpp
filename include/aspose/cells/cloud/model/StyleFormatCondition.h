#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/FormatCondition.h"

namespace Aspose::Cells::Cloud {

class Link;

/// StyleFormatCondition Represents style format condition.
class StyleFormatCondition : public FormatCondition {
public:
    virtual ~StyleFormatCondition() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const StyleFormatCondition& v);
void from_json(const nlohmann::json& j, StyleFormatCondition& v);

} // namespace Aspose::Cells::Cloud
