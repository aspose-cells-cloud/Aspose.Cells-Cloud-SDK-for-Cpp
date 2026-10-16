#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// WorksheetMovingRequest Used by workbook moving requests.
class WorksheetMovingRequest {
public:
    virtual ~WorksheetMovingRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Destination worksheet name.
    const std::string& GetDestinationWorksheet() const { return _destinationWorksheet; }
    void SetDestinationWorksheet(const std::string& value) { _destinationWorksheet = value; }

    /// Position to move. Can be BEFORE or AFTER.
    const std::string& GetPosition() const { return _position; }
    void SetPosition(const std::string& value) { _position = value; }

private:
    std::string _destinationWorksheet;
    std::string _position;
};

void to_json(nlohmann::json& j, const WorksheetMovingRequest& v);
void from_json(const nlohmann::json& j, WorksheetMovingRequest& v);

} // namespace Aspose::Cells::Cloud
