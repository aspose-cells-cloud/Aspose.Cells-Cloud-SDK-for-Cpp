#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Pictures;

/// PicturesResponse Represents the Pictures Response.
class PicturesResponse : public CellsCloudResponse {
public:
    virtual ~PicturesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property called "Pictures" with the feature of being serialized as "pictures" in XML elements.
    std::shared_ptr<Pictures> GetPictures() const { return _pictures; }
    void SetPictures(std::shared_ptr<Pictures> value) { _pictures = std::move(value); }

private:
    std::shared_ptr<Pictures> _pictures;
};

void to_json(nlohmann::json& j, const PicturesResponse& v);
void from_json(const nlohmann::json& j, PicturesResponse& v);

} // namespace Aspose::Cells::Cloud
