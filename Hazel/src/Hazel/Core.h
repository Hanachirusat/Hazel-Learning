#pragma once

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

#define BIT(x) (1 << x)
