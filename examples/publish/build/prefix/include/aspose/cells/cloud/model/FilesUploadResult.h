#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/Error.h"

namespace Aspose::Cells::Cloud {

/// FilesUploadResult File upload result
class FilesUploadResult {
public:
    virtual ~FilesUploadResult() = default;
    virtual nlohmann::json ToJson() const;
    /// List of uploaded file names
    const std::vector<std::string>& GetUploaded() const { return _uploaded; }
    void SetUploaded(std::vector<std::string> value) { _uploaded = std::move(value); }

    /// List of errors.
    const std::vector<Error>& GetErrors() const { return _errors; }
    void SetErrors(std::vector<Error> value) { _errors = std::move(value); }

private:
    std::vector<std::string> _uploaded;
    std::vector<Error> _errors;
};

void to_json(nlohmann::json& j, const FilesUploadResult& v);
void from_json(const nlohmann::json& j, FilesUploadResult& v);

} // namespace Aspose::Cells::Cloud
