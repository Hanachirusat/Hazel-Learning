# 提交记录

本文件记录每次提交相对于上一次提交的变化、当前版本功能和验证结果。

## 提交约定

- 每次提交使用 `git add -A`，提交除忽略规则外的全部工作区内容。
- 每次提交创建一个带版本说明的 Git Tag。
- 开发内容先提交到 `master`，确认后再由项目维护者合并到 `main`。
- Git 提交记录负责保存实际提交哈希，本文件记录对应版本和上一提交。

## v0.1.0 - 日志系统可运行版本

- 日期：2026-07-27
- 分支：`master`
- 上一提交：`3f15804`
- Tag：`v0.1.0`

### 当前版本主要功能

- Hazel 以动态链接库形式构建，Sandbox 以控制台程序形式运行。
- Sandbox 通过 `CreateApplication()` 创建应用实例并进入程序入口。
- 使用 spdlog 初始化 Hazel 核心日志器和 Sandbox 客户端日志器。
- 提供核心日志和客户端日志宏。
- 使用 Premake 生成 Visual Studio 2026 的 Debug、Release 和 Dist x64 工程。
- 构建完成后将 `Hazel.dll` 自动复制到 Sandbox 输出目录。

### 相对上一次提交的变化

- 调整 `.gitignore`，只忽略仓库根目录的构建产物。
- 将项目使用的 Premake 可执行文件纳入版本控制。
- 在复制 `Hazel.dll` 前创建 Sandbox 输出目录，避免首次构建等待 xcopy 输入。
- 重新生成 Hazel Visual Studio 工程。
- 确认项目使用仓库锁定的 spdlog 子模块提交 `2ee3cf8`。

### 验证结果

- Premake Visual Studio 2026 工程生成成功。
- Debug x64 编译成功，生成 `Hazel.dll` 和 `Sandbox.exe`。
- Sandbox 启动后成功输出 Hazel 核心日志和客户端日志。

## v0.2.0 - 事件系统基础版本

- 日期：2026-07-29
- 分支：`master`
- 上一提交：`f38ec2f`
- Tag：`v0.2.0`

### 当前版本主要功能

- 定义事件类型、事件分类和事件基类，支持运行时查询事件类型及所属分类。
- 提供 `EventDispatcher`，根据具体事件的静态类型分发事件并记录处理状态。
- 实现窗口、应用、键盘和鼠标相关的基础事件类型。
- 支持通过流输出运算符输出事件的字符串描述。
- 在应用运行阶段验证窗口尺寸事件的分类和日志输出。

### 相对上一次提交的变化

- 新增 `Hazel/Events` 目录及事件系统头文件。
- 在核心定义中增加 `BIT` 宏，用于生成事件分类位标志。
- 为事件日志输出引入 `spdlog/fmt/ostr.h`，并使用 `fmt::streamed` 适配当前 fmt 版本。
- 在 Premake 配置中增加 Hazel 源码包含目录，并重新生成 Visual Studio 工程文件。

### 验证结果

- Premake Visual Studio 2026 工程生成成功。
- Debug x64 编译成功，生成 `Hazel.dll` 和 `Sandbox.exe`。
- Sandbox 成功输出 `WindowResizeEvent: 1280, 720`。
- `EventDispatcher` 类型匹配、处理状态和事件分类测试通过。
- 全部新增事件类型的构造与字符串输出冒烟测试通过。

## v0.3.0 - 预编译头基础版本

- 日期：2026-08-03
- 分支：`master`
- 上一提交：`cc4f19c`
- Tag：`v0.3.0`

### 当前版本主要功能

- Hazel 使用 `hzpch.h` 集中包含常用标准库头文件和 Windows 平台头文件。
- `hzpch.cpp` 负责创建预编译头，其他 Hazel 源文件复用生成的 PCH。
- Premake 为 Debug、Release 和 Dist 配置预编译头创建与使用规则。
- 公开事件头文件保留自身依赖，可以被不使用 Hazel PCH 的客户端独立包含。

### 相对上一次提交的变化

- 填充 `hzpch.h` 和 `hzpch.cpp`。
- 在 `Application.cpp` 和 `Log.cpp` 首行包含 `hzpch.h`。
- 在 `premake5.lua` 中增加 `pchheader` 和 `pchsource` 配置及语法说明。
- 通过 Premake 重新生成 Hazel Visual Studio 工程文件。

### 验证结果

- Premake Visual Studio 2026 工程生成成功。
- Debug x64 完整 Rebuild 成功，0 个错误。
- 编译参数确认 `hzpch.cpp` 使用 `/Yc` 创建 PCH，其他 Hazel 源文件使用 `/Yu`。
- 成功生成 `Hazel.pch`、`Hazel.dll` 和 `Sandbox.exe`。
- Sandbox 启动后日志和窗口尺寸事件输出正常。
- 保留教程现阶段已有的 `C4251` DLL 接口警告。
