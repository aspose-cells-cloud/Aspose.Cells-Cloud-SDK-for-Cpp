#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Forms "Summary: The class covers a range of features including advanced machine learning techniques, statistical analysis tools, and computer vision algorithms."
class Forms : public LinkElement {
public:
    virtual ~Forms() = default;
    virtual nlohmann::json ToJson() const;
    /// Property: FormList is a list of LinkElements that are serialized as "form" XML elements.
    const std::vector<LinkElement>& GetFormList() const { return _formList; }
    void SetFormList(std::vector<LinkElement> value) { _formList = std::move(value); }

private:
    std::vector<LinkElement> _formList;
};

void to_json(nlohmann::json& j, const Forms& v);
void from_json(const nlohmann::json& j, Forms& v);

} // namespace Aspose::Cells::Cloud
