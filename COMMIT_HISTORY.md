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
