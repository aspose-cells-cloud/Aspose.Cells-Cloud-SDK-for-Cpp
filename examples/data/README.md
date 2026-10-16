# Sample workbooks

The workbooks the samples under `examples/` read, so that `examples/` does not
depend on a directory that belongs to the test suite.

## These are copies, not moves

`<repo>/testdata/` remains the source of truth. It is read by the unit and
integration tests, which open literal working-directory-relative paths such as
`"testdata/BookText.xlsx"`; emptying it would break them. Three of the six files
below are shared with the tests — `BookText.xlsx` alone is referenced by eleven
test files — so they could not be moved even if the tests were ours to change.

The complete read set, and the only files the samples use:

| File | Read by |
|------|---------|
| `EmployeeSalesSummary.xlsx` | most samples |
| `BookText.xlsx` | `Editor/`, `TextProcessing/`, `Transform/Example_DataCleaning` |
| `BookFormula.xlsx` | `Management/Example_CheckExcel`, `Management/Example_IO` |
| `CompanySales.xlsx` | `DataProcessing/`, `Example_BatchProcessing`, `Management/Example_CloudStorageManagement` |
| `CompanySalesTable.xlsx` | `Conversion/Example_ConvertTable` |
| `Formula tutorial.xlsx` | `Example_BigBook` |

Every read goes through `Samples::Fixture(name)` (`../common/SampleSupport.cpp`),
which resolves `<repo>/examples/data/<name>`; no sample hard-codes a path.

## Refreshing the copies

If `testdata/` changes, re-copy — mind the quotes, one of the names has a space:

```bash
cd <repo>
for f in EmployeeSalesSummary.xlsx BookText.xlsx BookFormula.xlsx \
         CompanySales.xlsx CompanySalesTable.xlsx "Formula tutorial.xlsx"; do
  cp -p "testdata/$f" "examples/data/$f"
done
```

## Why this needs stating: a stale copy fails silently

The two directories are independent, so an update to `testdata/` does not
propagate here. The samples would then run against older workbooks and **still
report `PASS`** — every assertion they make is about the API's response to a
file, not about the file's contents. There is nothing in the repository that
detects this: no CI, and `release.py`'s preflight check covers generated
sources, not fixtures.

Treat a changed `testdata/` as a reason to re-copy, and treat "the samples all
pass" as no evidence at all that this directory is current.
