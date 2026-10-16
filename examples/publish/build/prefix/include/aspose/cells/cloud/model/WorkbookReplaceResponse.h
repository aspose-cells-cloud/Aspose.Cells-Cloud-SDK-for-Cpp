#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class LinkElement;

/// WorkbookReplaceResponse Represents the WorkbookReplace Response.
class WorkbookReplaceResponse : public CellsCloudResponse {
public:
    virtual ~WorkbookReplaceResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property summary: An integer property named "Matches" with an XmlElement attribute.
    const std::optional<int32_t>& GetMatches() const { return _matches; }
    void SetMatches(std::optional<int32_t> value) { _matches = std::move(value); }
    void SetMatches(int32_t value) { _matches = value; }

    std::shared_ptr<LinkElement> GetWorkbook() const { return _workbook; }
    void SetWorkbook(std::shared_ptr<LinkElement> value) { _workbook = std::move(value); }

private:
    std::optional<int32_t> _matches;
    std::shared_ptr<LinkElement> _workbook;
};

void to_json(nlohmann::json& j, const WorkbookReplaceResponse& v);
void from_json(const nlohmann::json& j, WorkbookReplaceResponse& v);

} // namespace Aspose::Cells::Cloud
