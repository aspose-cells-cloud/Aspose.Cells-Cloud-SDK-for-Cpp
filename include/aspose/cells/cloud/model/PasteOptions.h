#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// PasteOptions Represents the paste special options.
class PasteOptions {
public:
    virtual ~PasteOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// True means only copying visible cells.
    const std::optional<bool>& GetOnlyVisibleCells() const { return _onlyVisibleCells; }
    void SetOnlyVisibleCells(std::optional<bool> value) { _onlyVisibleCells = std::move(value); }
    void SetOnlyVisibleCells(bool value) { _onlyVisibleCells = value; }

    /// The paste special type.
    const std::string& GetPasteType() const { return _pasteType; }
    void SetPasteType(const std::string& value) { _pasteType = value; }

    /// Indicates whether skips blank cells.
    const std::optional<bool>& GetSkipBlanks() const { return _skipBlanks; }
    void SetSkipBlanks(std::optional<bool> value) { _skipBlanks = std::move(value); }
    void SetSkipBlanks(bool value) { _skipBlanks = value; }

    /// True to transpose rows and columns when the range is pasted. The default value is False.
    const std::optional<bool>& GetTranspose() const { return _transpose; }
    void SetTranspose(std::optional<bool> value) { _transpose = std::move(value); }
    void SetTranspose(bool value) { _transpose = value; }

private:
    std::optional<bool> _onlyVisibleCells;
    std::string _pasteType;
    std::optional<bool> _skipBlanks;
    std::optional<bool> _transpose;
};

void to_json(nlohmann::json& j, const PasteOptions& v);
void from_json(const nlohmann::json& j, PasteOptions& v);

} // namespace Aspose::Cells::Cloud
