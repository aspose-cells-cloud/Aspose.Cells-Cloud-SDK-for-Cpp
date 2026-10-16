# Vendored nlohmann/json

The SDK depends on [nlohmann/json](https://github.com/nlohmann/json) (a single-header
C++17 JSON library) for all request/response serialization.

CMake resolves the dependency in this order (see the top-level `CMakeLists.txt`):

1. An installed package via `find_package(nlohmann_json 3.10.0)`.
2. A vendored copy placed in this directory.
3. `FetchContent` (downloads `nlohmann/json` v3.11.3 — requires network access).

## Vendoring the single header

Download `json.hpp` from the nlohmann release and place it at **one** of:

```
third_party/nlohmann/single_include/nlohmann/json.hpp
third_party/nlohmann/include/nlohmann/json.hpp
```

For example:

```bash
mkdir -p third_party/nlohmann/single_include/nlohmann
curl -L -o third_party/nlohmann/single_include/nlohmann/json.hpp \
     https://github.com/nlohmann/json/releases/latest/download/json.hpp
```

> Do **not** leave a stub or hand-written `json.hpp` here — a placeholder will compile
> but silently produce a broken SDK (serialization becomes a no-op).
