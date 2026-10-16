// Read a workbook's settings: build version, author, and the response status.
//
// Mirrors examples/Management/Example_WorkbookSetting.py in the Aspose.Cells
// Cloud SDK for Python.
//
// The Python original prints response.settings.build_version, .author and
// response.status. All three exist on the C++ models, but status lives one level
// up: it is a field of CellsCloudResponse, which WorkbookSettingsResponse
// derives from, so it is read off the response rather than off its settings.
//
// The settings above those three are printed too. A settings dump that stops at
// two fields invites the reading that the service returns only two, when in fact
// the response carries the whole WorkbookSettings model -- the extra lines are
// what make the shape visible.
//
//     Management_Example_WorkbookSetting

#include <cstdint>
#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <type_traits>

#include "SampleSupport.h"
#include "aspose/cells/cloud/model/WorkbookSettings.h"
#include "aspose/cells/cloud/model/WorkbookSettingsResponse.h"
#include "aspose/cells/cloud/request/GetWorkbookSettingsRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_WorkbookSetting";
constexpr const char* kFixture = "EmployeeSalesSummary.xlsx";
constexpr const char* kRemoteName = "EmployeeSalesSummary.xlsx";

/// Renders an optional so an absent field reads as "(not set)" rather than as a
/// plausible-looking zero.
template <typename T>
std::string Show(const std::optional<T>& value) {
    if (!value.has_value()) {
        return "(not set)";
    }
    if constexpr (std::is_same_v<T, bool>) {
        return *value ? "true" : "false";
    } else {
        return std::to_string(*value);
    }
}

std::string Show(const std::string& value) {
    return value.empty() ? "(not set)" : value;
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string folder = Samples::RemoteFolder();

        Samples::Section("Upload " + std::string(kRemoteName));
        Samples::Upload(client, Samples::Fixture(kFixture), kRemoteName);

        Samples::Section("Read the settings");
        auto request = GetWorkbookSettingsRequest::Create(kRemoteName);
        request->SetFolder(folder);

        const WorkbookSettingsResponse response =
            client->Execute<WorkbookSettingsResponse>(*request);

        // The response envelope's own status ("OK" on success). Reading it is
        // not a substitute for Execute's exception on a failed status -- by the
        // time this line runs the call has already succeeded -- but the API
        // reports its own verdict and the Python sample prints it, so it is
        // worth surfacing.
        Samples::Info("response status: " + Show(response.GetStatus()));

        const std::shared_ptr<WorkbookSettings> settings = response.GetSettings();
        if (settings == nullptr) {
            // A 200 with no settings object would otherwise crash on the first
            // dereference below, pointing at this sample rather than at the
            // response that actually lacked the field.
            throw std::runtime_error(
                "the response carried no settings object (raw body: " +
                response.ToJson().dump().substr(0, 200) + ")");
        }

        Samples::Info("build version:           " + Show(settings->GetBuildVersion()));
        Samples::Info("author:                  " + Show(settings->GetAuthor()));
        Samples::Info("calc mode:               " + Show(settings->GetCalcMode()));
        Samples::Info("compliance:              " + Show(settings->GetCompliance()));
        Samples::Info("region:                  " + Show(settings->GetRegion()));
        Samples::Info("language code:           " + Show(settings->GetLanguageCode()));
        Samples::Info("1904 date system:        " + Show(settings->GetDate1904()));
        Samples::Info("h-scroll bar visible:    " + Show(settings->GetIsHScrollBarVisible()));
        Samples::Info("check excel restriction: " + Show(settings->GetCheckExcelRestriction()));
        Samples::Info("first visible tab:       " + Show(settings->GetFirstVisibleTab()));
    });
}
