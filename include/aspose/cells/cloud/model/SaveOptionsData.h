#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class SaveOptions;

/// SaveOptionsData
class SaveOptionsData {
public:
    virtual ~SaveOptionsData() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<SaveOptions> GetSaveOptions() const { return _saveOptions; }
    void SetSaveOptions(std::shared_ptr<SaveOptions> value) { _saveOptions = std::move(value); }

    const std::string& GetFilename() const { return _filename; }
    void SetFilename(const std::string& value) { _filename = value; }

    const std::string& GetStorageName() const { return _storageName; }
    void SetStorageName(const std::string& value) { _storageName = value; }

private:
    std::shared_ptr<SaveOptions> _saveOptions;
    std::string _filename;
    std::string _storageName;
};

void to_json(nlohmann::json& j, const SaveOptionsData& v);
void from_json(const nlohmann::json& j, SaveOptionsData& v);

} // namespace Aspose::Cells::Cloud
