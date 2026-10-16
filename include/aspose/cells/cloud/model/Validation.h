#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/CellArea.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Validation Represents data validation.settings.
class Validation : public LinkElement {
public:
    virtual ~Validation() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents the validation alert style.
    const std::string& GetAlertStyle() const { return _alertStyle; }
    void SetAlertStyle(const std::string& value) { _alertStyle = value; }

    /// Represents a collection of Aspose.Cells.CellArea which contains the data validation settings.
    const std::vector<CellArea>& GetAreaList() const { return _areaList; }
    void SetAreaList(std::vector<CellArea> value) { _areaList = std::move(value); }

    /// Represents the data validation error message.
    const std::string& GetErrorMessage() const { return _errorMessage; }
    void SetErrorMessage(const std::string& value) { _errorMessage = value; }

    /// Represents the title of the data-validation error dialog box.
    const std::string& GetErrorTitle() const { return _errorTitle; }
    void SetErrorTitle(const std::string& value) { _errorTitle = value; }

    /// Represents the value or expression associated with the data validation.
    const std::string& GetFormula1() const { return _formula1; }
    void SetFormula1(const std::string& value) { _formula1 = value; }

    /// Represents the value or expression associated with the data validation.
    const std::string& GetFormula2() const { return _formula2; }
    void SetFormula2(const std::string& value) { _formula2 = value; }

    /// Indicates whether blank values are permitted by the range data validation.
    const std::optional<bool>& GetIgnoreBlank() const { return _ignoreBlank; }
    void SetIgnoreBlank(std::optional<bool> value) { _ignoreBlank = std::move(value); }
    void SetIgnoreBlank(bool value) { _ignoreBlank = value; }

    /// Indicates whether data validation displays a drop-down list that contains acceptable values.
    const std::optional<bool>& GetInCellDropDown() const { return _inCellDropDown; }
    void SetInCellDropDown(std::optional<bool> value) { _inCellDropDown = std::move(value); }
    void SetInCellDropDown(bool value) { _inCellDropDown = value; }

    /// Represents the data validation input message.
    const std::string& GetInputMessage() const { return _inputMessage; }
    void SetInputMessage(const std::string& value) { _inputMessage = value; }

    /// Represents the title of the data-validation input dialog box.
    const std::string& GetInputTitle() const { return _inputTitle; }
    void SetInputTitle(const std::string& value) { _inputTitle = value; }

    /// Represents the operator for the data validation.
    const std::string& GetOperator() const { return _operator; }
    void SetOperator(const std::string& value) { _operator = value; }

    /// Indicates whether the data validation error message will be displayed whenever the user enters invalid data.
    const std::optional<bool>& GetShowError() const { return _showError; }
    void SetShowError(std::optional<bool> value) { _showError = std::move(value); }
    void SetShowError(bool value) { _showError = value; }

    /// Indicates whether the data validation input message will be displayed whenever the user selects a cell in the data validation range.
    const std::optional<bool>& GetShowInput() const { return _showInput; }
    void SetShowInput(std::optional<bool> value) { _showInput = std::move(value); }
    void SetShowInput(bool value) { _showInput = value; }

    /// Represents the data validation type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Represents the first value associated with the data validation.
    const std::string& GetValue1() const { return _value1; }
    void SetValue1(const std::string& value) { _value1 = value; }

    /// Represents the second value associated with the data validation.
    const std::string& GetValue2() const { return _value2; }
    void SetValue2(const std::string& value) { _value2 = value; }

private:
    std::string _alertStyle;
    std::vector<CellArea> _areaList;
    std::string _errorMessage;
    std::string _errorTitle;
    std::string _formula1;
    std::string _formula2;
    std::optional<bool> _ignoreBlank;
    std::optional<bool> _inCellDropDown;
    std::string _inputMessage;
    std::string _inputTitle;
    std::string _operator;
    std::optional<bool> _showError;
    std::optional<bool> _showInput;
    std::string _type;
    std::string _value1;
    std::string _value2;
};

void to_json(nlohmann::json& j, const Validation& v);
void from_json(const nlohmann::json& j, Validation& v);

} // namespace Aspose::Cells::Cloud
