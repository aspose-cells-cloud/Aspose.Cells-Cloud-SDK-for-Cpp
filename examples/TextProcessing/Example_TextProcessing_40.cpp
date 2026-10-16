// The v4.0 text-processing toolkit, exercised item by item.
//
// Mirrors examples/TextProcessing/Example_TextProcessing_40.py in the
// Aspose.Cells Cloud SDK for Python.
//
// Every call here is local-file in, local-file out, and every worksheet and
// range referenced exists in BookText.xlsx -- verified against the fixture
// rather than assumed: it has the sheets Text, Bikes, HumanResources, SDKs,
// RawFormatData, Blank and Format.
//
//     TextProcessing_Example_TextProcessing_40
//
// Each step writes its own numbered file, so a single option's effect can be
// diffed against the file before it.

#include <memory>
#include <string>
#include <utility>
#include <vector>

#include "SampleSupport.h"
#include "aspose/cells/cloud/request/AddTextRequest.h"
#include "aspose/cells/cloud/request/ConvertTextRequest.h"
#include "aspose/cells/cloud/request/RemoveCharactersByPositionRequest.h"
#include "aspose/cells/cloud/request/RemoveCharactersRequest.h"
#include "aspose/cells/cloud/request/RemoveDuplicateSubstringsRequest.h"
#include "aspose/cells/cloud/request/SplitTextRequest.h"
#include "aspose/cells/cloud/request/TrimCharacterRequest.h"
#include "aspose/cells/cloud/request/UpdateWordCaseRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_TextProcessing_40";
constexpr const char* kFixture = "BookText.xlsx";
constexpr const char* kTextSheet = "Text";

std::string Fixture() {
    return Samples::Fixture(kFixture);
}

/// Runs a request whose response body is the modified workbook, writing it to
/// out<index>.xlsx -- the same names the Python sample uses. Returns the path,
/// so a step can feed the next one.
template <typename Request>
std::string Step(ClientPtr client, int index, const std::shared_ptr<Request>& request,
                 const std::string& what) {
    const std::string name = "out" + std::to_string(index) + ".xlsx";
    const std::string path = Samples::SaveResponse(client->Do(*request), kSample, name);
    Samples::Ok(what + " -> " + name);
    return path;
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();

        Samples::Section("Trim, per worksheet and range");
        {
            auto request = TrimCharacterRequest::Create(Fixture());
            request->SetWorksheet("HumanResources");
            request->SetRange("A1:C12");
            request->SetTrimSpaceBetweenWordTo1(true);
            Step(client, 1, request, "trim HumanResources!A1:C12");
        }
        {
            auto request = TrimCharacterRequest::Create(Fixture());
            request->SetWorksheet(kTextSheet);
            request->SetRange("J6:J6");
            request->SetTrimTrailing(false);
            request->SetTrimSpaceBetweenWordTo1(true);
            Step(client, 2, request, "trim Text!J6");
        }
        {
            auto request = TrimCharacterRequest::Create(Fixture());
            request->SetWorksheet(kTextSheet);
            request->SetRange("J7:J7");
            request->SetTrimTrailing(false);
            request->SetTrimSpaceBetweenWordTo1(true);
            request->SetRemoveAllLineBreaks(true);
            Step(client, 3, request, "trim Text!J7 and drop line breaks");
        }

        Samples::Section("Change word case, each step reading the last one's output");
        std::string current;
        {
            auto request = UpdateWordCaseRequest::Create(Fixture(), "UpperCase");
            request->SetWorksheet(kTextSheet);
            request->SetRange("J7:J7");
            current = Step(client, 4, request, "Text!J7 -> UpperCase");
        }
        const std::vector<std::pair<int, const char*>> cases = {
            {5, "LowerCase"}, {6, "ProperCase"}, {7, "SentenceCase"}};
        for (const std::pair<int, const char*>& item : cases) {
            auto request = UpdateWordCaseRequest::Create(current, item.second);
            request->SetWorksheet(kTextSheet);
            request->SetRange("J7:J7");
            current = Step(client, item.first, request,
                           std::string("Text!J7 -> ") + item.second);
        }

        Samples::Section("Add text at the beginning, after a marker, and at the end");
        {
            auto request = AddTextRequest::Create(Fixture(), "Aspose.Cells", "AtTheBeginning");
            Step(client, 8, request, "prepend \"Aspose.Cells\"");
        }
        {
            auto request = AddTextRequest::Create(Fixture(), "!", "AfterText");
            request->SetSelectText("hello world");
            Step(client, 9, request, "append \"!\" after \"hello world\"");
        }
        {
            auto request = AddTextRequest::Create(Fixture(), "!", "AtTheEnd");
            request->SetWorksheet(kTextSheet);
            request->SetRange("A1:J7");
            request->SetSkipEmptyCells(false);
            Step(client, 10, request, "append \"!\" at the end of Text!A1:J7");
        }

        Samples::Section("Convert text");
        std::string converted;
        {
            auto request = ConvertTextRequest::Create(Fixture(), "ConvertNumberToText");
            converted = Step(client, 11, request, "numbers to text");
        }
        {
            auto request = ConvertTextRequest::Create(converted, "ConvertCharacters");
            request->SetSourceCharacters("1");
            request->SetTargetCharacters("Aspose.Cells");
            request->SetWorksheet(kTextSheet);
            request->SetRange("C9:F13");
            converted = Step(client, 12, request, "replace \"1\" with \"Aspose.Cells\"");
        }
        {
            auto request = ConvertTextRequest::Create(converted, "ConvertLinebreak");
            request->SetTargetCharacters("Linebreak");
            converted = Step(client, 13, request, "normalize line breaks");
        }
        {
            auto request = ConvertTextRequest::Create(converted, "ConvertWriteSpace");
            request->SetTargetCharacters("WriteSpace");
            Step(client, 14, request, "normalize whitespace");
        }

        Samples::Section("Remove characters and substrings");
        {
            auto request = RemoveCharactersRequest::Create(Fixture());
            // This endpoint takes the target as three separate fields: the
            // method, the character set, and the custom value.
            request->SetRemoveTextMethod("RemoveSubString");
            request->SetCharacterSets("Aspose");
            request->SetRemoveCustomValue("Aspose");
            request->SetCaseSensitive(false);
            Step(client, 16, request, "remove the substring \"Aspose\"");
        }
        {
            auto request = RemoveCharactersByPositionRequest::Create(Fixture());
            request->SetWorksheet(kTextSheet);
            request->SetAllCharactersBeforeText("you");
            request->SetAllCharactersAfterText("Aspose");
            Step(client, 17, request, "keep only what lies between \"you\" and \"Aspose\"");
        }
        {
            auto request = RemoveCharactersByPositionRequest::Create(Fixture());
            request->SetWorksheet(kTextSheet);
            request->SetAllCharactersBeforeText("you");
            request->SetAllCharactersAfterText("Aspose");
            request->SetCaseSensitive(true);
            Step(client, 18, request, "the same, case-sensitively");
        }

        Samples::Section("Remove duplicate substrings");
        {
            auto request = RemoveDuplicateSubstringsRequest::Create(Fixture(), ";");
            request->SetWorksheet(kTextSheet);
            Step(client, 19, request, "collapse repeated \";\"");
        }
        {
            auto request = RemoveDuplicateSubstringsRequest::Create(Fixture(), ";");
            request->SetWorksheet(kTextSheet);
            request->SetCaseSensitive(true);
            Step(client, 20, request, "the same, case-sensitively");
        }

        Samples::Section("Split a column into several");
        {
            auto request = SplitTextRequest::Create(Fixture(), ";");
            request->SetWorksheet("HumanResources");
            request->SetRange("G2:G11");
            request->SetHowToSplit("SplitToColumns");
            request->SetOutPositionRange("H2:H11");
            request->SetKeepDelimitersInResultingCells(true);
            request->SetKeepDelimitersPosition("AtTheBeginning");
            Step(client, 21, request, "split HumanResources!G2:G11 on \";\"");
        }

        Samples::Info("outputs are under examples/out/" + std::string(kSample));
    });
}
