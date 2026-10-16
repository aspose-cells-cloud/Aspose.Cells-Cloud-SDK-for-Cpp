#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;

/// LineShape Represents the line shape.
class LineShape : public Shape {
public:
    virtual ~LineShape() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the begin arrow head length of the line.
    const std::string& GetBeginArrowheadLength() const { return _beginArrowheadLength; }
    void SetBeginArrowheadLength(const std::string& value) { _beginArrowheadLength = value; }

    /// Gets and sets the begin arrow head style of the line.
    const std::string& GetBeginArrowheadStyle() const { return _beginArrowheadStyle; }
    void SetBeginArrowheadStyle(const std::string& value) { _beginArrowheadStyle = value; }

    /// Gets and sets the begin arrow head width of the line.
    const std::string& GetBeginArrowheadWidth() const { return _beginArrowheadWidth; }
    void SetBeginArrowheadWidth(const std::string& value) { _beginArrowheadWidth = value; }

    /// Gets and sets the end arrow head length of the line.
    const std::string& GetEndArrowheadLength() const { return _endArrowheadLength; }
    void SetEndArrowheadLength(const std::string& value) { _endArrowheadLength = value; }

    /// Gets and sets the end arrow head style of the line.
    const std::string& GetEndArrowheadStyle() const { return _endArrowheadStyle; }
    void SetEndArrowheadStyle(const std::string& value) { _endArrowheadStyle = value; }

    /// Gets and sets the end arrow head width of the line.
    const std::string& GetEndArrowheadWidth() const { return _endArrowheadWidth; }
    void SetEndArrowheadWidth(const std::string& value) { _endArrowheadWidth = value; }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::string _beginArrowheadLength;
    std::string _beginArrowheadStyle;
    std::string _beginArrowheadWidth;
    std::string _endArrowheadLength;
    std::string _endArrowheadStyle;
    std::string _endArrowheadWidth;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const LineShape& v);
void from_json(const nlohmann::json& j, LineShape& v);

} // namespace Aspose::Cells::Cloud
