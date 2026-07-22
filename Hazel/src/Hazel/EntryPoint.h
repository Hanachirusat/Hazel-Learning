#pragma once

#if defined(_WIN32) || defined(_WIN64)
	#ifndef HZ_PLATFORM_WINDOWS
		#define HZ_PLATFORM_WINDOWS
	#endif
#else
	#error Hazel only supports Windows!
#endif

#ifdef HZ_PLATFORM_WINDOWS

//调用Client端实现的CreateApplication函数，返回一个Application的实例
extern Hazel::Application* Hazel::CreateApplication();

int main(int argc, char** argv)
{
	Hazel::Log::Init();
	HZ_CORE_WARN("Initialized Log!");
	HZ_INFO("Hello! Var={0}", 5);


	auto app = Hazel::CreateApplication();
	app->Run();
	delete app;
	return 0;
}

#endif