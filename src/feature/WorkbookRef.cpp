#include "aspose/cells/cloud/feature/WorkbookRef.h"

#include <stdexcept>
#include <utility>

namespace Aspose::Cells::Cloud {

WorkbookRef& WorkbookRef::WithFolder(std::string folder) {
    _folder = std::move(folder);
    return *this;
}

WorkbookRef& WorkbookRef::WithStorageName(std::string storageName) {
    _storageName = std::move(storageName);
    return *this;
}

} // namespace Aspose::Cells::Cloud
