#include "aspose/cells/cloud/feature/Feature.h"

#include <stdexcept>
#include <utility>

#include "aspose/cells/cloud/CellsCloudException.h"

namespace Aspose::Cells::Cloud {

namespace Feature {

void ApplyOptions(Opts opts, FeatureConfig& cfg) {
    for (const FeatureOption& option : opts) {
        option(cfg);
    }
}

FeatureOption WithCommonParameter(const std::string& name, const std::string& value) {
    return [name, value](FeatureConfig& cfg) { cfg.queryParameters[name] = value; };
}

FeatureOption WithQueryParameter(const std::string& name, const std::string& value) {
    return [name, value](FeatureConfig& cfg) { cfg.queryParameters[name] = value; };
}

FeatureOption WithQueryParameters(const std::map<std::string, std::string>& values) {
    return [values](FeatureConfig& cfg) {
        for (const auto& kv : values) {
            cfg.queryParameters[kv.first] = kv.second;
        }
    };
}

FeatureOption WithRaw(std::vector<std::shared_ptr<HttpRequest>> raw) {
    return [raw = std::move(raw)](FeatureConfig& cfg) mutable {
        for (auto& item : raw) {
            if (item) {
                cfg.rawRequests.push_back(std::move(item));
            }
        }
    };
}

FeatureOption WithPassword(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.password = value; };
}

FeatureOption WithRegion(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.region = value; };
}

namespace detail {

namespace {

/// Decorator HttpRequest that forwards to an inner request and additionally
/// merges in the folded generic query parameters and raw requests' query/header
/// parameters. Lets callers add ad-hoc parameters (e.g. via WithQueryParameter
/// / WithRaw) without modifying the generated request layer.
class AugmentedRequest : public HttpRequest {
public:
    AugmentedRequest(std::shared_ptr<HttpRequest> inner, const FeatureConfig& cfg)
        : _inner(std::move(inner)),
          _extraQuery(cfg.queryParameters),
          _rawRequests(cfg.rawRequests) {}

    HttpMethod GetMethod() const override { return _inner->GetMethod(); }
    std::string GetApiVersion() const override { return _inner->GetApiVersion(); }
    std::string GetPath() const override { return _inner->GetPath(); }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params = _inner->GetQueryParameters();
        for (const auto& kv : _extraQuery) {
            params.emplace_back(kv.first, kv.second);
        }
        for (const auto& raw : _rawRequests) {
            if (!raw) {
                continue;
            }
            for (const auto& kv : raw->GetQueryParameters()) {
                params.push_back(kv);
            }
        }
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers = _inner->GetHeaderParameters();
        for (const auto& raw : _rawRequests) {
            if (!raw) {
                continue;
            }
            for (const auto& kv : raw->GetHeaderParameters()) {
                // The inner request already declares its own Content-Type.
                if (kv.first != "Content-Type") {
                    headers.push_back(kv);
                }
            }
        }
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override { return _inner->GetBody(); }
    MultipartForm GetMultipartForm() const override { return _inner->GetMultipartForm(); }

private:
    std::shared_ptr<HttpRequest> _inner;
    std::map<std::string, std::string> _extraQuery;
    std::vector<std::shared_ptr<HttpRequest>> _rawRequests;
};

} // namespace

void RequireClient(ClientPtr client) {
    if (!client) {
        throw std::invalid_argument("client must not be null");
    }
}

std::shared_ptr<HttpRequest> Augment(std::shared_ptr<HttpRequest> request,
                                     const FeatureConfig& cfg) {
    if (cfg.queryParameters.empty() && cfg.rawRequests.empty()) {
        return request;
    }
    return std::make_shared<AugmentedRequest>(std::move(request), cfg);
}

HttpResponse ExecuteChecked(ClientPtr client, std::shared_ptr<HttpRequest> request,
                            const FeatureConfig& cfg) {
    RequireClient(client);
    std::shared_ptr<HttpRequest> effective = Augment(std::move(request), cfg);
    HttpResponse response = client->Do(*effective);
    if (!response.IsSuccess()) {
        throw CellsCloudException(response.GetStatusCode(), response.ToString());
    }
    return response;
}

void WriteSink(SinkPtr sink, const std::vector<uint8_t>& bytes) {
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    std::ostream& stream = sink->Stream();
    stream.write(reinterpret_cast<const char*>(bytes.data()),
                 static_cast<std::streamsize>(bytes.size()));
    stream << std::flush;
    // The standard has ostream::flush() swallow an exception thrown from the
    // streambuf's sync() and only set badbit (whether the original exception
    // propagates is implementation-defined), so check the stream state after
    // the flush: a sink that fails at write time -- an unreachable UrlPathSink,
    // an expired presigned URL, a full disk -- must not pass silently.
    if (stream.fail()) {
        throw CellsCloudException(0, "failed to write result bytes to the sink");
    }
}

void RunAndWrite(ClientPtr client, std::shared_ptr<HttpRequest> request,
                 SinkPtr sink, const FeatureConfig& cfg) {
    HttpResponse response = ExecuteChecked(client, std::move(request), cfg);
    WriteSink(sink, response.ToBytes());
}

} // namespace detail

} // namespace Feature

} // namespace Aspose::Cells::Cloud
