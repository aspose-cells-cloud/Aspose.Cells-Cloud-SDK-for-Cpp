#pragma once

#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// DifSaveOptions Represents the options of saving dif file.
class DifSaveOptions : public SaveOptions {
public:
    virtual ~DifSaveOptions() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const DifSaveOptions& v);
void from_json(const nlohmann::json& j, DifSaveOptions& v);

} // namespace Aspose::Cells::Cloud
