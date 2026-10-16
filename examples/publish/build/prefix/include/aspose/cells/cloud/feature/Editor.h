#pragma once

#include <cstdint>
#include <string>
#include <vector>

#include "aspose/cells/cloud/feature/Feature.h"
#include "aspose/cells/cloud/model/Worksheet.h"

namespace Aspose::Cells::Cloud::Editor {

/// Adds a worksheet named `sheetName` to a local spreadsheet, writing the
/// modified workbook bytes to `sink`. PUT /v4.0/cells/spreadsheet/add/worksheet
void AddWorksheet(ClientPtr client, SrcPtr src, SinkPtr sink,
                  const std::string& sheetName, Opts opts = {});

/// Deletes the worksheet named `sheetName`, writing the modified workbook
/// bytes to `sink`. PUT /v4.0/cells/spreadsheet/delete/worksheet
void DeleteWorksheet(ClientPtr client, SrcPtr src, SinkPtr sink,
                     const std::string& sheetName, Opts opts = {});

/// Renames `oldName` to `newName`, writing the modified workbook bytes to
/// `sink`. PUT /v4.0/cells/spreadsheet/rename/worksheet
void RenameWorksheet(ClientPtr client, SrcPtr src, SinkPtr sink,
                     const std::string& oldName, const std::string& newName,
                     Opts opts = {});

/// Moves `worksheet` to `position`, writing the modified workbook bytes to
/// `sink`. PUT /v4.0/cells/spreadsheet/move/worksheet
void MoveWorksheet(ClientPtr client, SrcPtr src, SinkPtr sink,
                   const std::string& worksheet, int32_t position, Opts opts = {});

/// Lists the worksheets of a local spreadsheet.
/// GET /v4.0/cells/spreadsheet/worksheets — returns each [{Name, Type}].
std::vector<Worksheet> ListWorksheets(ClientPtr client, SrcPtr src, Opts opts = {});

/// Creates an empty (or template-initialized) spreadsheet, writing the result
/// bytes to `sink`. PUT /v4.0/cells/spreadsheet/create
void CreateSpreadsheet(ClientPtr client, SinkPtr sink, Opts opts = {});

// Editor options.
Feature::FeatureOption WithPosition(int32_t value);
Feature::FeatureOption WithSheetType(const std::string& value);
Feature::FeatureOption WithTemplate(const std::string& value);
Feature::FeatureOption WithFormat(const std::string& value);
Feature::FeatureOption WithOutPath(const std::string& value);
Feature::FeatureOption WithOutStorageName(const std::string& value);

} // namespace Aspose::Cells::Cloud::Editor
