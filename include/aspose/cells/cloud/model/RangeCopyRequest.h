#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class PasteOptions;
class Range;

/// RangeCopyRequest Indicates range copy request
class RangeCopyRequest {
public:
    virtual ~RangeCopyRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// copydata, copystyle, copyto, copyvalue.
    const std::string& GetOperate() const { return _operate; }
    void SetOperate(const std::string& value) { _operate = value; }

    /// Source range.
    std::shared_ptr<Range> GetSource() const { return _source; }
    void SetSource(std::shared_ptr<Range> value) { _source = std::move(value); }

    /// Target range.
    std::shared_ptr<Range> GetTarget() const { return _target; }
    void SetTarget(std::shared_ptr<Range> value) { _target = std::move(value); }

    const std::string& GetTargetWorkbook() const { return _targetWorkbook; }
    void SetTargetWorkbook(const std::string& value) { _targetWorkbook = value; }

    /// Represents the paste special options.
    std::shared_ptr<PasteOptions> GetPasteOptions() const { return _pasteOptions; }
    void SetPasteOptions(std::shared_ptr<PasteOptions> value) { _pasteOptions = std::move(value); }

private:
    std::string _operate;
    std::shared_ptr<Range> _source;
    std::shared_ptr<Range> _target;
    std::string _targetWorkbook;
    std::shared_ptr<PasteOptions> _pasteOptions;
};

void to_json(nlohmann::json& j, const RangeCopyRequest& v);
void from_json(const nlohmann::json& j, RangeCopyRequest& v);

} // namespace Aspose::Cells::Cloud
