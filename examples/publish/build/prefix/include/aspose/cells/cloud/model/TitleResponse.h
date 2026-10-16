#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Title;

/// TitleResponse Represents the Title Response.
class TitleResponse : public CellsCloudResponse {
public:
    virtual ~TitleResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property called "Title" of type "Title" with both a getter and a setter.
    std::shared_ptr<Title> GetTitle() const { return _title; }
    void SetTitle(std::shared_ptr<Title> value) { _title = std::move(value); }

private:
    std::shared_ptr<Title> _title;
};

void to_json(nlohmann::json& j, const TitleResponse& v);
void from_json(const nlohmann::json& j, TitleResponse& v);

} // namespace Aspose::Cells::Cloud
