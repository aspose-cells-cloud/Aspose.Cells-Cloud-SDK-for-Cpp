<img src="https://img.shields.io/badge/aspose.cells%20Cloud%20SDK%20for%20C%2B%2B-v26.9.0-green?style=for-the-badge&logo=cplusplus" alt="version"> <a href="https://www.nuget.org/packages/Aspose.Cells.Cloud.Cpp"><img src="https://img.shields.io/badge/NuGet-Aspose.Cells.Cloud.Cpp-004880?style=for-the-badge&logo=nuget&logoColor=white" alt="NuGet"></a> [![Product Page](https://img.shields.io/badge/Product-0288d1?style=for-the-badge&logo=Google-Chrome&logoColor=white)](https://products.aspose.cloud/cells/cpp/) [![Documentation](https://img.shields.io/badge/Documentation-388e3c?style=for-the-badge&logo=Hugo&logoColor=white)](https://docs.aspose.cloud/cells/) [![API Ref](https://img.shields.io/badge/Reference-f39c12?style=for-the-badge&logo=html5&logoColor=white)](https://reference.aspose.cloud/cells/) [![Examples](https://img.shields.io/badge/Examples-1565c0?style=for-the-badge&logo=Github&logoColor=white)](examples/) [![Blog](https://img.shields.io/badge/Blog-d32f2f?style=for-the-badge&logo=WordPress&logoColor=white)](https://blog.aspose.cloud/categories/aspose.cells-cloud-product-family/) [![Support](https://img.shields.io/badge/Support-7b1fa2?style=for-the-badge&logo=Discourse&logoColor=white)](https://forum.aspose.cloud/c/cells/7) [![License](https://img.shields.io/github/license/aspose-cells-cloud/aspose-cells-cloud-cpp?style=for-the-badge&logo=rocket&logoColor=white)](LICENSE)

[Aspose.Cells Cloud SDK for C++](https://products.aspose.cloud/cells/cpp/) is a cloud-native REST API that enables C++ developers to **create**, **read**, **edit**, **convert**, and **repair** spreadsheet files—including **Excel** (**XLS**, **XLSX**, **XLSB**, **XLSM**), **OpenDocument Spreadsheet (ODS)**, **CSV**, **TSV**, **JSON**, **HTML**, **PDF**, and **more—without requiring Microsoft Excel or Office to be installed**.

Built on the **Aspose.Cells Cloud Web API**, this MIT-licensed SDK supports advanced spreadsheet operations such as:

- Cell formatting, formulas, and data validation
- Pivot tables, charts, hyperlinks, and comments
- Conditional formatting and smart markers
- Worksheet merging, splitting, and protection
- Batch processing and background removal

It seamlessly integrates with **AWS**, **Microsoft Azure**, and **Google Cloud**, ensuring **high availability**, **scalability**, and **data integrity**. Ideal for serverless apps, microservices, and cloud automation workflows.

The SDK is **generated** from the Aspose.Cells Cloud specification and mirrors the [Go SDK](https://github.com/aspose-cells-cloud/aspose-cells-cloud-go) one-to-one: **460 operations** across **41 controllers** and **484 data models**, all available as typed C++ classes. C++17, no raw `new`/`delete`, `std::optional` for nullable fields, and `std::shared_ptr` for object graphs.

## Quick Start Guide

To get started with Aspose.Cells Cloud for C++, follow these steps:

### 1. Create an account

Create an account at [Aspose for Cloud](https://dashboard.aspose.cloud/#/apps) and obtain your application client id and secret.

### 2. Install the SDK

**NuGet (native package for MSVC/vcxproj)**

```cmd
nuget install Aspose.Cells.Cloud.Cpp -Version 26.9.0 -OutputDirectory packages
```

The package ships the static library (`lib/<rid>/<config>/asposecellscloud.lib`), the public headers, the vendored `nlohmann/json`, and MSBuild `.props`/`.targets` files—a vcxproj project picks up the include paths and link inputs automatically, resolving the right RID at build time.

**CMake (Windows / Linux)**

Windows:

```cmd
git clone https://github.com/aspose-cells-cloud/aspose-cells-cloud-cpp
cd aspose-cells-cloud-cpp
cmake -S . -B build -G "Visual Studio 17 2022" -A x64 -DASPOSECELLS_USE_CURL=ON
cmake --build build --config Release -j
cmake --install build --config Release --prefix ./install
```

Linux:

```bash
sudo apt-get install -y build-essential cmake libcurl4-openssl-dev
git clone https://github.com/aspose-cells-cloud/aspose-cells-cloud-cpp
cd aspose-cells-cloud-cpp
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release -DASPOSECELLS_USE_CURL=ON
cmake --build build -j
cmake --install build --prefix ./install
```

Requirements: a C++17 compiler and CMake 3.15 or newer. **libcurl** is the only external dependency (pass `-DASPOSECELLS_USE_CURL=ON` to use the built-in curl transport); the JSON parser and GoogleTest are vendored in `third_party/`, so no other download is needed. Under vcpkg, add `-DCMAKE_TOOLCHAIN_FILE=<vcpkg>/scripts/buildsystems/vcpkg.cmake`.

### 3. Convert a workbook

Add the code below to your `main.cpp`. Credentials are read from the environment, following the same variable names as every other Aspose.Cells Cloud SDK.

```cpp
#include <memory>

#include "aspose/cells/cloud/AsposeCellsCloudClient.h"
#include "aspose/cells/cloud/Configuration.h"
#include "aspose/cells/cloud/CurlHttpClient.h"
#include "aspose/cells/cloud/feature/Converter.h"
#include "aspose/cells/cloud/feature/Datasource.h"

using namespace Aspose::Cells::Cloud;

int main() {
    Configuration configuration;
    configuration.SetClientId("your-client-id")
                 .SetClientSecret("your-client-secret");

    // The transport is injectable: swap CurlHttpClient for your own
    // IHttpClient implementation (mTLS, tracing, a test stub).
    auto client = std::make_shared<AsposeCellsCloudClient>(
        configuration, std::make_shared<CurlHttpClient>());

    Converter::ConvertToPDF(client,
                            Datasource::FilePathSource("Book1.xlsx"),
                            Datasource::FilePathSink("Book1.pdf"));
    return 0;
}
```

In your project's `CMakeLists.txt`:

```cmake
find_package(AsposeCellsCloud REQUIRED)
target_link_libraries(your_app PRIVATE Aspose::Cells::Cloud::asposecellscloud)
# the shared library is available as ...::asposecellscloud_dll
```

### 4. Build and run

```cmd
cmake -S . -B build -DCMAKE_PREFIX_PATH=./install
cmake --build build --config Release
```

Every operation also has a typed request object, for the cases the feature layer does not cover:

```cpp
#include "aspose/cells/cloud/request/PostClearContentsRequest.h"

auto request = PostClearContentsRequest::Create("Book1.xlsx", "Sheet1");
request->SetRange("A1:C10");

HttpResponse response = client->Do(*request);   // raw status / headers / body
if (response.IsSuccess()) {
    // ...
}
// or: deserialize into a model and throw CellsCloudException (carrying the
// HTTP status code) on failure
WorkbookResponse workbook = client->Execute<WorkbookResponse>(*request);
```

A complete runnable project—six cases against the live API, consuming the SDK through `find_package`—lives in [examples/publish](examples/publish/README.md).

## Support file format

| **Format**                                                        | **Description**                                                                                                                                                                     | **Load** | **Save** |
| :---------------------------------------------------------------- | :---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | :------- | :------- |
| [XLS](https://docs.fileformat.com/spreadsheet/xls/)               | Excel 95/5.0 - 2003 Workbook.                                                                                                                                                       | &radic;  | &radic;  |
| [XLSX](https://docs.fileformat.com/spreadsheet/xlsx/)             | Office Open XML SpreadsheetML Workbook or template file, with or without macros.                                                                                                    | &radic;  | &radic;  |
| [XLSB](https://docs.fileformat.com/spreadsheet/xlsb/)             | Excel Binary Workbook.                                                                                                                                                              | &radic;  | &radic;  |
| [XLSM](https://docs.fileformat.com/spreadsheet/xlsm/)             | Excel Macro-Enabled Workbook.                                                                                                                                                       | &radic;  | &radic;  |
| [XLT](https://docs.fileformat.com/spreadsheet/xlt/)               | Excel 97 - Excel 2003 Template.                                                                                                                                                     | &radic;  | &radic;  |
| [XLTX](https://docs.fileformat.com/spreadsheet/xltx/)             | Excel Template.                                                                                                                                                                     | &radic;  | &radic;  |
| [XLTM](https://docs.fileformat.com/spreadsheet/xltm/)             | Excel Macro-Enabled Template.                                                                                                                                                       | &radic;  | &radic;  |
| [XLAM](https://docs.fileformat.com/spreadsheet/xlam/)             | An Excel Macro-Enabled Add-In file that's used to add new functions to Excel.                                                                                                       |          | &radic;  |
| [CSV](https://docs.fileformat.com/spreadsheet/csv/)               | CSV (Comma Separated Value) file.                                                                                                                                                   | &radic;  | &radic;  |
| [TSV](https://docs.fileformat.com/spreadsheet/tsv/)               | TSV (Tab-separated values) file.                                                                                                                                                    | &radic;  | &radic;  |
| [TXT](https://docs.fileformat.com/word-processing/txt/)           | Delimited plain text file.                                                                                                                                                          | &radic;  | &radic;  |
| [HTML](https://docs.fileformat.com/web/html/)                     | HTML format.                                                                                                                                                                        | &radic;  | &radic;  |
| [MHTML](https://docs.fileformat.com/web/mhtml/)                   | MHTML file.                                                                                                                                                                         | &radic;  | &radic;  |
| [ODS](https://docs.fileformat.com/spreadsheet/ods/)               | ODS (OpenDocument Spreadsheet).                                                                                                                                                     | &radic;  | &radic;  |
| [Numbers](https://docs.fileformat.com/spreadsheet/numbers/)       | The document is created by Apple's "Numbers" application which forms part of Apple's iWork office suite, a set of applications which run on the Mac OS X and iOS operating systems. | &radic;  |          |
| [JSON](https://docs.fileformat.com/web/json/)                     | JavaScript Object Notation                                                                                                                                                          | &radic;  | &radic;  |
| [DIF](https://docs.fileformat.com/spreadsheet/dif/)               | Data Interchange Format.                                                                                                                                                            |          | &radic;  |
| [PDF](https://docs.fileformat.com/pdf/)                           | Adobe Portable Document Format.                                                                                                                                                     |          | &radic;  |
| [XPS](https://docs.fileformat.com/page-description-language/xps/) | XML Paper Specification Format.                                                                                                                                                     |          | &radic;  |
| [SVG](https://docs.fileformat.com/page-description-language/svg/) | Scalable Vector Graphics Format.                                                                                                                                                    |          | &radic;  |
| [TIFF](https://docs.fileformat.com/image/tiff/)                   | Tagged Image File Format                                                                                                                                                            |          | &radic;  |
| [PNG](https://docs.fileformat.com/image/png/)                     | Portable Network Graphics Format                                                                                                                                                    |          | &radic;  |
| [BMP](https://docs.fileformat.com/image/bmp/)                     | Bitmap Image Format                                                                                                                                                                 |          | &radic;  |
| [EMF](https://docs.fileformat.com/image/emf/)                     | Enhanced metafile Format                                                                                                                                                            |          | &radic;  |
| [JPEG](https://docs.fileformat.com/image/jpeg/)                   | JPEG is a type of image format that is saved using the method of lossy compression.                                                                                                 |          | &radic;  |
| [GIF](https://docs.fileformat.com/image/gif/)                     | Graphical Interchange Format                                                                                                                                                        |          | &radic;  |
| [MARKDOWN](https://docs.fileformat.com/word-processing/md/)       | Represents a markdown document.                                                                                                                                                     |          | &radic;  |
| [SXC](https://docs.fileformat.com/spreadsheet/sxc/)               | An XML based format used by OpenOffice and StarOffice                                                                                                                               | &radic;  | &radic;  |
| [FODS](https://docs.fileformat.com/spreadsheet/fods/)             | This is an Open Document format stored as flat XML.                                                                                                                                 | &radic;  | &radic;  |
| [DOCX](https://docs.fileformat.com/word-processing/docx/)         | A well-known format for Microsoft Word documents that is a combination of XML and binary files.                                                                                     |          | &radic;  |
| [PPTX](https://docs.fileformat.com/presentation/pptx/)            | The PPTX format is based on the Microsoft PowerPoint open XML presentation file format.                                                                                             |          | &radic;  |
| [OTS](https://docs.fileformat.com/spreadsheet/ots/)               | OTS (OpenDocument Spreadsheet).                                                                                                                                                     | &radic;  | &radic;  |
| [XML](https://docs.fileformat.com/web/xml/)                       | XML file.                                                                                                                                                                           | &radic;  | &radic;  |
| [HTM](https://docs.fileformat.com/web/htm/)                       | HTM file.                                                                                                                                                                           | &radic;  | &radic;  |
| [TIF](https://docs.fileformat.com/image/tiff/)                    | Tagged Image File Format                                                                                                                                                            |          | &radic;  |
| [WMF](https://docs.fileformat.com/image/wmf/)                     | WMF Image Format                                                                                                                                                                    |          | &radic;  |
| [PCL](https://docs.fileformat.com/page-description-language/pcl/) | Printer Command Language Format                                                                                                                                                     |          | &radic;  |
| [AZW3](https://docs.fileformat.com/ebook/azw3/)                   | AZ3/KF8 File Format                                                                                                                                                                 |          | &radic;  |
| [EPUB](https://docs.fileformat.com/ebook/epub/)                   | EPUB File Format                                                                                                                                                                    |          | &radic;  |
| [DBF](https://docs.fileformat.com/database/dbf/)                  | DBF (dBase) database file                                                                                                                                                           |          | &radic;  |
| [XHTML](https://docs.fileformat.com/web/xhtml/)                   | XHTML File Format                                                                                                                                                                   |          | &radic;  |

## Architecture

```
      your application
              │
   ┌──────────┴───────────┐
   │   feature layer      │  hand-written, high-level helpers
   │   Converter ·        │  (Converter, DataProcessing, DataCleansing,
   │   DataProcessing ·   │   Editor, Searcher, Reporting, Datasource)
   │   DataCleansing ·    │  read from a DataSource, write to a DataSink
   │   Editor · Searcher ·│
   │   Reporting          │
   └──────────┬───────────┘
              │
   ┌──────────┴───────────┐
   │   request layer      │  460 generated request classes
   │   model layer        │  484 generated model classes
   └──────────┬───────────┘
              │
   ┌──────────┴───────────┐
   │  AsposeCellsCloudClient │  OAuth2 client-credentials, retries,
   │  Configuration          │  per-request timeout budget
   └──────────┬───────────┘
              │
         IHttpClient            injectable transport
       (CurlHttpClient)         (libcurl backend built in)
              │
      Aspose.Cells Cloud REST API
```

- **Feature layer** — `Aspose::Cells::Cloud::{Converter, DataProcessing, DataCleansing, Editor, Searcher, Reporting}` plus the shared `Datasource` plumbing (`FilePathSource`, `BytesSource`, `ReaderSource`, `FilePathSink`, `BytesSink`, `UrlPathSink`) and `WorkbookRef` for cloud files. Category options are folded through `Feature::FeatureOption`.
- **Request/model layer** — generated 1:1 from the specification, so a new API means regenerating, not hand-editing.
- **Client** — `AsposeCellsCloudClient` owns a `Configuration` and an `IHttpClient`. It obtains and refreshes the OAuth2 access token itself; `Do()` returns the raw `HttpResponse`, `Execute<T>()` deserializes and throws `CellsCloudException` (HTTP status code included) on failure. A per-request timeout (60s by default, `Configuration::SetTimeoutSeconds`) bounds every call.

## Developer Reference

### Manipulate Excel and other spreadsheet files in the Cloud

- File Manipulation: Users can upload, download, delete, and manage Excel files stored in the cloud.
- Formatting: Supports formatting of cells, fonts, colors, and alignment modes in Excel files to cater to users' specific requirements.
- Data Processing: Powerful functions for data processing including reading, writing, modifying cell data, performing formula calculations, and formatting data.
- Formula Calculation: Built-in formula engine handles complex formula calculations in Excel and returns accurate results.
- Chart Manipulation: Users can create, edit, and delete charts from Excel files for data analysis and visualization needs.
- Table Processing: Offers robust processing capabilities for various form operations such as creation, editing, formatting, and conversion, meeting diverse form processing needs.
- Data Verification: Includes data verification function to set cell data type, range, uniqueness, ensuring data accuracy and integrity.
- Batch Processing: Supports batch processing of multiple Excel documents, such as batch format conversion, data extraction, and style application.
- Import/Export: Facilitates importing data from various sources into spreadsheets and exporting spreadsheet data to other formats.
- Security Management: Offers a range of security features like data encryption, access control, and permission management to safeguard the security and integrity of spreadsheet data.

## Feature & Enhancements in Version v26.9.0

| **Summary**                                                              | **Category** |
| :----------------------------------------------------------------------- | :----------- |
| Support for smart templates in the Aspose.Cells Cloud 4.0 Web APIs.      | New Feature  |
| AI-powered data analysis Web API.                                        | New Feature  |
| Support for formula calculation in the Aspose.Cells Cloud 4.0 Web APIs.  | New Feature  |
| Auto-fit support in the format conversion feature.                       | Improvement  |

## Available SDKs

The Aspose.Cells Cloud SDK is available in multiple popular programming languages, enabling developers to integrate spreadsheet processing capabilities across various development environments.

[![C++](https://img.shields.io/badge/C%2B%2B-00599C.svg?style=for-the-badge&logo=cplusplus&logoColor=white)](https://github.com/aspose-cells-cloud/aspose-cells-cloud-cpp) [![C++](https://img.shields.io/badge/NuGet-Aspose.Cells.Cloud.Cpp-%23004880?logo=nuget&style=for-the-badge)](https://www.nuget.org/packages/Aspose.Cells.Cloud.Cpp)

[![Go](https://img.shields.io/badge/Go-00ADD8.svg?style=for-the-badge&logo=go&logoColor=white)](https://github.com/aspose-cells-cloud/aspose-cells-cloud-go) [![Go](https://img.shields.io/badge/Go-asposecellscloud-%2300ADD8?logo=go&style=for-the-badge)](https://pkg.go.dev/github.com/aspose-cells-cloud/aspose-cells-cloud-go/v26)

[![Java](https://img.shields.io/badge/Java-red?logo=openjdk&style=for-the-badge&logoColor=white)](https://github.com/aspose-cells-cloud/aspose-cells-cloud-java) [![Java](https://img.shields.io/badge/Maven-Aspose.Cells.Cloud.pom.xml-red?logo=apache-maven&style=for-the-badge)](https://github.com/aspose-cells-cloud/aspose-cells-cloud-java/blob/master/Aspose.Cells.Cloud.pom.xml)

[![.NET](https://img.shields.io/badge/.NET-%23512BD4?style=for-the-badge&logo=dotnet&logoColor=white)](https://github.com/aspose-cells-cloud/aspose-cells-cloud-dotnet) [![.NET](https://img.shields.io/badge/NuGet-Aspose.Cells--Cloud-%23512BD4?logo=nuget&style=for-the-badge)](https://www.nuget.org/packages/Aspose.cells-Cloud/#readme-body-tab)

[![Node.js](https://img.shields.io/badge/Node.js-43853D.svg?style=for-the-badge&logo=node.js&logoColor=white)](https://github.com/aspose-cells-cloud/aspose-cells-cloud-node) [![Node.js](https://img.shields.io/badge/npm-asposecellscloud-orange?logo=npm&style=for-the-badge)](https://www.npmjs.com/package/asposecellscloud)

[![Perl](https://img.shields.io/badge/Perl-39457E.svg?style=for-the-badge&logo=perl&logoColor=white)](https://github.com/aspose-cells-cloud/aspose-cells-cloud-perl) [![Perl](https://img.shields.io/badge/CPAN-AsposeCellsCloud--CellsApi-blue?logo=perl&style=for-the-badge)](https://metacpan.org/dist/AsposeCellsCloud-CellsApi)

[![PHP](https://img.shields.io/badge/PHP-777BB4.svg?style=for-the-badge&logo=php&logoColor=white)](https://github.com/aspose-cells-cloud/aspose-cells-cloud-php) [![PHP](https://img.shields.io/badge/Composer-aspose/cells--sdk--php-8892BF?logo=php&style=for-the-badge)](https://packagist.org/packages/aspose/cells-sdk-php)

[![Python](https://img.shields.io/badge/Python-14354C.svg?style=for-the-badge&logo=python&logoColor=white)](https://github.com/aspose-cells-cloud/aspose-cells-cloud-python) [![Python](https://img.shields.io/badge/pip-asposecellscloud-blue?logo=pypi&style=for-the-badge)](https://pypi.org/project/asposecellscloud/)

[![Ruby](https://img.shields.io/badge/Ruby-CC342D.svg?style=for-the-badge&logo=ruby&logoColor=white)](https://github.com/aspose-cells-cloud/aspose-cells-cloud-ruby) [![Ruby](https://img.shields.io/badge/Gem-aspose__cells__cloud-red?logo=ruby&style=for-the-badge)](https://rubygems.org/gems/aspose_cells_cloud)

## [Release history](https://github.com/aspose-cells-cloud/aspose-cells-cloud-cpp/releases)

[Product Page](https://products.aspose.cloud/cells/cpp) | [Documentation](https://docs.aspose.cloud/cells/) | [API Reference](https://reference.aspose.cloud/cells/) | [Examples](examples/) | [Blog](https://blog.aspose.cloud/categories/aspose.cells-cloud-product-family/) | [Free Support](https://forum.aspose.cloud/c/cells/7) | [Free Trial](https://dashboard.aspose.cloud/#/apps)
