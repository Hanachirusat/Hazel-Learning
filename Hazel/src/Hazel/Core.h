#pragma once

// Auto-detect Windows platform when possible
// MSVC 预定义的是 _WIN32（32/64位都定义）和 _WIN64（仅 x64 定义）。
// 通常推荐在头文件里用 #if defined(_WIN32) 来自动检测 Windows，而不是依赖手工在项目里定义 。
#if defined(_WIN32) || defined(_WIN64)
	#ifndef HZ_PLATFORM_WINDOWS
		#define HZ_PLATFORM_WINDOWS
	#endif
#else
	#error Hazel only supports Windows!
#endif

#ifdef HZ_PLATFORM_WINDOWS
	#ifdef HZ_BUILD_DLL
		#define HAZEL_API __declspec(dllexport)
	#else
		#define HAZEL_API __declspec(dllimport)
	#endif
#endif
