#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <utility>

namespace Aspose::Cells::Cloud {

/// Locates a spreadsheet already stored in cloud storage. Feature methods that
/// operate on a cloud file take a `std::shared_ptr<WorkbookRef>` instead of
/// separate name/folder/storageName parameters.
class WorkbookRef {
public:
    /// Creates a reference to the cloud file `name`. The constructor (and
    /// `Create`) throws `std::invalid_argument` when `name` is empty.
    explicit WorkbookRef(std::string name) : _name(std::move(name)) {
        if (_name.empty()) {
            throw std::invalid_argument("name must not be empty");
        }
    }

    static std::shared_ptr<WorkbookRef> Create(std::string name) {
        return std::make_shared<WorkbookRef>(std::move(name));
    }

    WorkbookRef& WithFolder(std::string folder);
    WorkbookRef& WithStorageName(std::string storageName);

    const std::string& Name() const { return _name; }
    const std::optional<std::string>& Folder() const { return _folder; }
    const std::optional<std::string>& StorageName() const { return _storageName; }

private:

    std::string _name;
    std::optional<std::string> _folder;
    std::optional<std::string> _storageName;
};

} // namespace Aspose::Cells::Cloud
