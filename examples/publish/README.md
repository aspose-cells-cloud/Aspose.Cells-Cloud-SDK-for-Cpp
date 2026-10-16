# examples/publish —— 验证「已发布」的 SDK

这个示例工程**不是** SDK 自身构建的一部分。它是一个独立的消费方工程，专门回答一个问题：

> `cmake --install` 装出来的产物，外部工程真的能用吗？

`tests/` 与 `integrationtests/` 都是在**源码树内**链接 SDK 的，它们无法回答这个问题。这个示例
通过 `find_package(AsposeCellsCloud)` 消费安装前缀，并**真实调用 Aspose Cloud API**，因此能覆盖
只有在打包之后才会暴露的失败：

- 导出目标的 include 路径是否还指回源码树
- nlohmann/json 头文件是否随包交付
- 静态库的 `CURL::libcurl` 是否在消费方那里解析得了
- 动态库能否被加载，`libcurl.dll` 及其依赖是否找得到
- `CellsCloudException` 是否能跨越库边界，且保留状态码

## 前置要求

| 依赖 | 说明 |
|------|------|
| CMake | ≥ 3.15（≥ 3.21 才能自动拷贝运行时 DLL） |
| libcurl | 由 CMake 解析。用 vcpkg 工具链最省事 |
| 编译器 | 必须与构建 SDK 时**同一大版本、同一标准库** |

凭据（与集成测试同名）：

```bash
export CellsCloudClientId="your-client-id"
export CellsCloudClientSecret="your-client-secret"
export CellsCloudApiBaseUrl="https://api.aspose.cloud"   # 可选
```

## 快速开始

两个变体各构建运行一遍：

```bash
./examples/publish/scripts/run_publish_example.sh
```

```powershell
./examples/publish/scripts/run_publish_example.ps1
```

脚本会：用 `-DASPOSECELLS_USE_CURL=ON` 构建并安装 SDK 到 `examples/publish/build/prefix`，
再用 `-DCMAKE_PREFIX_PATH` 配置本示例，最后对 `static` 与 `shared` 各跑一遍。

常用选项：

| 选项 | 作用 |
|------|------|
| `--sdk-root DIR` | 复用已有的安装前缀，跳过 SDK 构建 |
| `--variant static\|shared\|both` | 只验证某一个变体（默认 `both`） |
| `--testdata DIR` | 样例文件目录（默认 `<repo>/testdata`） |
| `--out DIR` | 构建/日志目录（默认 `examples/publish/build`） |
| `--skip-creds-check` | 只构建不运行（无需凭据） |

## 手动构建

```bash
# 1. 安装 SDK 到前缀
cmake -S . -B build_pkg -DASPOSECELLS_USE_CURL=ON \
      -DCMAKE_INSTALL_PREFIX=/path/to/prefix
cmake --build build_pkg --config Release -j
cmake --install build_pkg --config Release

# 2. 用 find_package 消费它
cmake -S examples/publish -B examples/publish/build \
      -DCMAKE_PREFIX_PATH=/path/to/prefix \
      -DASPOSECELLS_LINK_VARIANT=shared
cmake --build examples/publish/build --config Release

# 3. 运行
./examples/publish/build/Release/publish_example \
    --testdata ./testdata --out ./examples/publish/build/out
```

示例的 `CMakeLists.txt` 只做三件事：`find_package(AsposeCellsCloud REQUIRED)`、
`target_link_libraries(... PRIVATE Aspose::Cells::Cloud::asposecellscloud)`，以及把运行时 DLL
拷到可执行文件旁边。SDK 的头文件路径、nlohmann 头文件、`ASPOSECELLS_USE_CURL` 宏都由导入目标
的接口自动带过来 —— 这正是 package config 存在的意义。

## 用例

`publish_example --list` 可列出；`--only NAME[,NAME...]` 可单独运行某个用例。

| 用例 | 验证什么 |
|------|----------|
| `oauth` | OAuth2 令牌请求经注入的 transport 打真实端点 |
| `convert-pdf` | multipart 上传 + 二进制下载（`Book1.xlsx` → PDF，断言 `%PDF-` 魔数） |
| `convert-json` | 文本响应路径：断言响应体是一串**合法**的 JSON 文档；顺带证明安装前缀里带着 nlohmann 头（否则本文件编译不过） |
| `search` | 生成模型的反序列化：断言 `TextItem` 的 `GetContent()`/`GetWorksheet()` 真被填上 |
| `replace` | 请求体 + 二进制回写：把输出**再搜一遍**，断言替换标记确实回到了文件里 |
| `error` | `Do()` 返回非 2xx 不抛，`Execute<T>()` 抛出且 `GetCode()` 等于状态码 |

退出码：`0` 全通过 / `1` 有用例失败 / `2` 用法或凭据错误。

```bash
publish_example --list
publish_example --only error          # 只验证异常契约
publish_example --only search,replace
```

## 两条硬约束

**① MSVC 下必须用 `/MD`（动态 CRT）。** SDK 默认就是 `/MD`。不要为了静态链接 CRT 而改成 `/MT`
—— 那样 DLL 与调用方各持一份堆，而本 SDK 的 API 边界大量传递 `std::string`/`std::shared_ptr`，
跨边界释放会崩。

**② 运行时必须能找到依赖的 DLL。** Windows 没有 RPATH。示例的 `CMakeLists.txt` 用
`$<TARGET_RUNTIME_DLLS:>` 把 CMake 看得见的 DLL 拷到可执行文件旁 —— 但它只解析**导入目标**的
`IMPORTED_LOCATION`，**看不到 `libcurl.dll` 自己的依赖**（vcpkg 下是 `z.dll`）。

在 vcpkg + MSVC 下这通常被兜住了：vcpkg 的 MSBuild 集成有一步 applocal-deps，会顺着已拷贝的
DLL 递归补齐传递依赖，实测 `z.dll` 确实落到了 exe 旁。但这是 **vcpkg 特有的便利**，不是 CMake
的保证 —— 换成系统 curl 就没有这一步。脚本因此额外把 vcpkg 的 `installed/x64-windows/bin`
前置到 `PATH`，让示例在 applocal-deps 没跑（或不用 vcpkg）时照样能启动。手动运行时需要自己处理。

## 常见失败

| 现象 | 原因 |
|------|------|
| `no CMake package config at ...` | 前缀里没有 `lib/cmake/AsposeCellsCloud/`。SDK 太旧（早于 `install(EXPORT)`），或 `--sdk-root` 指错了 |
| `does not provide Aspose::Cells::Cloud::...` | 前缀只装了另一种变体。用 `-DASPOSECELLS_BUILD_STATIC=ON` / `_SHARED=ON` 重建，或改 `--variant` |
| `0xc0000135`（找不到 DLL） | 运行时依赖不在加载路径上。见上面约束 ② |
| `The following imported targets are referenced, but are missing: CURL::libcurl` | 静态变体需要消费方也能解析 curl。package config 会 `find_dependency(CURL)`；若 curl 来自非常规位置，把它加进 `CMAKE_PREFIX_PATH` |
| 用例全部 401 | 凭据无效或过期 |
| `error` 用例失败而其他通过 | 异常契约坏了 —— 这是动态库场景最该关注的一条 |
