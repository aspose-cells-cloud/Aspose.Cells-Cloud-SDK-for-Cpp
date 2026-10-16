#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Picture;

/// PictureResponse Represents the Picture Response.
class PictureResponse : public CellsCloudResponse {
public:
    virtual ~PictureResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: This class has a public property named "Picture" of type "Picture" that has both getter and setter methods.
    std::shared_ptr<Picture> GetPicture() const { return _picture; }
    void SetPicture(std::shared_ptr<Picture> value) { _picture = std::move(value); }

private:
    std::shared_ptr<Picture> _picture;
};

void to_json(nlohmann::json& j, const PictureResponse& v);
void from_json(const nlohmann::json& j, PictureResponse& v);

} // namespace Aspose::Cells::Cloud
