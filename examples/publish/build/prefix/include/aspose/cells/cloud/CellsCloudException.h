#pragma once

#include <stdexcept>
#include <string>

namespace Aspose::Cells::Cloud {

/// Exception thrown by the SDK when a request fails or an argument is invalid.
/// Carries an HTTP status code (0 for non-HTTP failures) and a message.
class CellsCloudException : public std::runtime_error {
public:
    CellsCloudException(int code, const std::string& message)
        : std::runtime_error(message), _code(code) {}

    /// The HTTP status code associated with the failure (0 when not applicable).
    int GetCode() const { return _code; }

private:
    int _code;
};

} // namespace Aspose::Cells::Cloud
