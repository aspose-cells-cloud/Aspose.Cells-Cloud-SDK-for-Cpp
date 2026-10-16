# Aspose.Cells Cloud SDK for C++ — examples

Standalone sample programs for the SDK, one per file, laid out in the same
categories as the [Aspose.Cells Cloud SDK for Python](https://github.com/aspose-cells-cloud/aspose-cells-cloud-python)
`examples/` directory. The C++ tree is a 1:1 port: every Python sample has a
counterpart here with the same name and the same job.

```
examples/
├── README.md
├── CMakeLists.txt
├── common/                    SampleSupport.{h,cpp} -- shared plumbing
├── data/                      the six sample workbooks (copies of testdata/)
├── scripts/                   build_examples / run_examples, in sh and ps1
├── Example_QuickStart.cpp     the smallest end-to-end call
├── Example_BatchProcessing.cpp
├── Example_BigBook.cpp
├── AI/                        decompose a user task, translate a workbook or a text file
├── Conversion/                charts, ranges, tables, worksheets, SaveAs
├── DataProcessing/            data processing, splitting a workbook into a ZIP
├── Editor/                    insert a row, text processing (v3.0 style)
├── Management/                storage CRUD, upload/download, workbook structure and settings
├── TextProcessing/            trim/word-case/convert-text options
└── Transform/                 the feature-layer data-cleansing chain
```

Every sample runs against the **live API**. There is no offline mode, because
most of these operations have no local equivalent to check against.

## Building

The samples drive the curl transport and link one library variant, so a build
that includes them must enable both switches:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release \
      -DASPOSECELLS_USE_CURL=ON \
      -DASPOSECELLS_BUILD_EXAMPLES=ON
cmake --build build -j
```

`ASPOSECELLS_BUILD_EXAMPLES` is `OFF` by default: it costs a compile of all 26
programs **and**, through `ASPOSECELLS_USE_CURL=ON`, of the SDK itself. Turn it on
when you want the samples, not by default.

Two failure modes are caught at configure time rather than at compile time,
because both produce a wall of unrelated link errors otherwise:

- `ASPOSECELLS_BUILD_EXAMPLES=ON` without `ASPOSECELLS_USE_CURL=ON` — the samples
  include `CurlHttpClient.h` directly.
- `ASPOSECELLS_EXAMPLES_LIB_VARIANT` naming a variant that was not built (it
  defaults to `static`, i.e. `asposecellscloud`).

To link the shared library instead of the static archive:

```bash
-DASPOSECELLS_EXAMPLES_LIB_VARIANT=shared      # -> asposecellscloud_dll
```

Each sample then copies the library and its whole runtime DLL chain
(`libcurl.dll`, `z.dll`, ...) next to itself at build time, so the executables
run as usual — no `PATH` setup. This is a build-side convenience for the
samples only; a program that consumes the installed package still resolves the
DLL through `find_package`, as
[examples/publish/README.md](../examples/publish/README.md) describes. Use the
shared variant when you want the samples to exercise the DLL's exports rather
than the static archive's symbols, which is the only way to notice a missing
export.

### Executable names

Executables are named `<Category>_<FileStem>` — `Conversion_Example_ConvertExcel`,
`Management_Example_IO`, and for the three at the top level
`Example_QuickStart` (no prefix, matching their file names). The prefix is not
decoration: `Editor/` and `TextProcessing/` both contain an
`Example_TextProcessing.cpp` — the file names mirror the Python SDK, where the
same duplication exists — so the bare stems collide.

## Running

Credentials come from the same environment variables the integration tests use:

| Variable | |
|----------|--|
| `CellsCloudClientId` | required |
| `CellsCloudClientSecret` | required |
| `CellsCloudApiBaseUrl` | optional, defaults to `https://api.aspose.cloud` |

```bash
export CellsCloudClientId=...
export CellsCloudClientSecret=...
./build/examples/Conversion_Example_ConvertExcel
```

Exit codes are uniform across all 26 programs, so a shell loop over them is
meaningful:

| Code | Meaning |
|------|---------|
| `0` | the sample completed |
| `1` | a request ran and failed (the HTTP status and message are on stderr) |
| `2` | the sample could not start — missing credentials or a missing fixture |

The distinction matters when running them all: exit `2` means the environment is
wrong, exit `1` means the service said no.

To run them all, use [scripts/run_examples.sh](scripts/run_examples.sh) (or
[scripts/run_examples.ps1](scripts/run_examples.ps1)) — it runs each sample as
its own process, keeps a log per sample, writes a summary, and returns the
worst exit code. See [Scripts](#scripts) below.

### Where files go

- **Fixtures** are read from `<repo>/examples/data/` — six workbooks that ship
  with the samples. They are **copies** of the same-named files in
  `<repo>/testdata/`, which stays the source of truth for the test suite; see
  [data/README.md](data/README.md) for the list and for how to re-copy them.
  Note that a stale copy fails *silently*: the samples would run against older
  workbooks and still report `PASS`.
- **Output** is written to `<repo>/examples/out/<sample>/`, created on demand.
- **Remote files** are uploaded into the folder `CppSdkExamples` in your storage
  account, so a full run of all 26 programs stays inside one directory you can
  delete afterwards. Override it with `ASPOSECELLS_SAMPLE_REMOTE_FOLDER` — worth
  doing if you want to run samples from two checkouts at once.

The repo root is located by walking up from the working directory until a
directory holding both `examples/data/` and `include/aspose/cells/cloud/` turns
up; if none does, the working directory itself is used, and `Fixture()` then
reports the path it looked for. So the samples work when launched from the build
tree or from anywhere inside the repository, and fail loudly rather than reading
nothing. `ASPOSECELLS_SAMPLE_ROOT` overrides the search — it must name a tree
containing `examples/data/`.

A sample that uploads also **overwrites** what it finds at its remote path, and
the ones that create folders clean up after themselves
(`Management_Example_CloudStorageManagement` deletes everything it made). They
are safe to re-run.

## Scripts

Two scripts wrap the two steps, in both a shell and a PowerShell flavour:

| | |
|--|--|
| `scripts/build_examples.sh` / `.ps1` | configure and build the samples |
| `scripts/run_examples.sh` / `.ps1` | run them, one process each, with logs and a summary |

```bash
./examples/scripts/build_examples.sh                     # static, Release
./examples/scripts/build_examples.sh --variant shared    # link the DLL instead
./examples/scripts/run_examples.sh                       # all 26
./examples/scripts/run_examples.sh --category Conversion # one category
./examples/scripts/run_examples.sh --only Example_QuickStart
./examples/scripts/run_examples.sh --list                # what would run, from where
```

```powershell
.\examples\scripts\build_examples.ps1 -Variant shared
.\examples\scripts\run_examples.ps1 -Category Conversion
```

`build_examples` picks up the vcpkg toolchain automatically when it finds one
(`--toolchain` / `-Toolchain` otherwise), and `run_examples` returns the worst
exit code of the samples it ran — `2` outranks `1`, because a sample that never
started means the run does not say what a clean run would. Each script's
`--help` / `-Help` lists every option.

`run_examples` warns when the build directory and the sources disagree — an
executable with no source (a stale build) or a source with no executable (not
built). That is the only place a sample can go missing without anything else
noticing.

`examples/publish/` is a separate, standalone project with its own scripts; see
[publish/README.md](publish/README.md).

## What each sample demonstrates

| Sample | Shows |
|--------|-------|
| `Example_QuickStart` | the shortest path to a result: build a client, convert, save |
| `Example_BatchProcessing` | `PostBatchConvert` / `PostBatchSplit` with match conditions |
| `Example_BigBook` | workbook settings on a large workbook |
| `AI_Example_DecomposeUserTask` | a free-text task decomposed into workbook operations |
| `AI_Example_TranslationSpreadsheet` | workbook translation, then conversion to ODS |
| `AI_Example_TranslationTextFile` | the same for a plain text file |
| `Conversion_Example_ConvertChart` | chart to image/PDF, v4 and v3 routes side by side |
| `Conversion_Example_ConvertExcel` | four conversion routes, including the `FileInfo` envelope |
| `Conversion_Example_ConvertRange` | a named range to PDF |
| `Conversion_Example_ConvertTable` | a table to CSV, addressed by sheet and table name |
| `Conversion_Example_ConvertWorksheet` | one worksheet, several formats |
| `Conversion_Example_ConvertWorksheetToHtmlTable` | every worksheet to HTML, by listing the model |
| `Conversion_Example_SaveAs` | `SaveOptionsData` and a chosen output filename |
| `DataProcessing_Example_DataProcessing` | smart marker / data-processing operations |
| `DataProcessing_Example_ExcelSplit` | splitting a workbook into a ZIP, with the magic checked |
| `Editor_Example_InsertRowInWorksheet` | inserting a row at a position |
| `Editor_Example_TextProcessing` | trim characters and change word case on a remote workbook |
| `Management_Example_CheckExcel` | formula-error checking from cloud storage *and* from inline bytes |
| `Management_Example_CloudStorageManagement` | folder/file CRUD, copy, move, list, recursive delete |
| `Management_Example_IO` | both upload forms, then a byte-identical round-trip check |
| `Management_Example_Management` | create → add → rename → move → delete a worksheet, in one chain |
| `Management_Example_WorkbookOpt` | page count, and a timed download |
| `Management_Example_WorkbookSetting` | the `WorkbookSettings` model behind a single call |
| `TextProcessing_Example_TextProcessing` | `TrimContentOptions` at workbook, worksheet and range scope |
| `TextProcessing_Example_TextProcessing_40` | 21 numbered text operations, chained |
| `Transform_Example_DataCleaning` | the feature-layer chain: blank columns → rows → worksheets → duplicates |

## Deliberate differences from the Python samples

The port is faithful to the *category structure and intent*, not bug-for-bug.
Six Python samples are wrong in ways worth not reproducing; each correction is
also noted in a comment at the top of the corresponding C++ file.

1. **`Example_CheckExcel.py`** runs the identical local-file check twice (the
   two blocks are the same three statements). The C++ version performs it once,
   and *reads the response* — the original discards it, so its check checks
   nothing.
2. **`Conversion/Example_ConvertTable.py`** points at a table that does not exist
   in the workbook it uploads. Corrected to `CompanySalesTable.xlsx` /
   `CompanySalesDetails` / `Table1`, which was verified by opening the fixture.
3. **`TextProcessing/Example_TextProcessing.py`** builds `WordCaseOptions` and
   sets proper case, then sends `post_trim_content` — the case change is never
   requested. The C++ version issues the word-case request it constructs.
4. **`Conversion/Example_ConvertWorksheetToHtmlTable.py`** names the workbook two
   ways: it uploads `EmployeeSalesSummary.Xlsx` and then passes
   `EmployeeSalesSummary.xlsx` to the conversion. That is not merely a
   case-sensitivity slip — the conversion endpoint reads a **local** file, so the
   name it is given has to be the file on disk, and the upload is there only to
   let the cloud list the worksheets. The C++ version passes the local fixture to
   the conversion and keeps one spelling throughout. (Passing a remote name here
   does not fail loudly: the multipart writer finds no such local file, sends an
   empty part, and the service returns an opaque 500 with no body.)
5. **`Management/Example_Management.py`** feeds the *rename* output into the
   delete step, leaving the move output unused, so the move is not on the path
   the chain demonstrates. Here every step consumes its predecessor's output.
6. **`Management/Example_WorkbookOpt.py`** is almost entirely commented out — it
   downloads a PowerShell MSI and prints the elapsed time. A sample whose body is
   disabled is not worth porting, so the C++ version performs the operation it
   was reaching for (page count) and keeps only the timing idea, which is
   genuinely useful for sizing `Configuration::SetTimeoutSeconds`.

Two smaller additions, both marked in-file: `Management_Example_CheckExcel`
prints the errors the check found rather than only their count, and
`Management_Example_CloudStorageManagement` removes what it created — the Python
original leaves the folders behind.

## Note on the shared support code

`common/SampleSupport.{h,cpp}` is not itself a sample. It holds the parts that
would otherwise be copy-pasted into all 26 files: locating the repo root, reading
a fixture, uploading, saving a response (raw bytes, or the base64 `FileInfo`
envelope that several endpoints return), base64 and the console output helpers.

It also owns the client construction, and one property of it is worth stating:
**credentials are never printed.** The transport trace redacts the
`Authorization` and `Cookie` headers, and suppresses request and response bodies
— the OAuth token request carries the client secret in its body, so an
unredacted body trace would leak it into CI logs.
