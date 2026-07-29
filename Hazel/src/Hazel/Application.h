#include"Core.h"
#include "Events/Event.h"
#include<iostream>

namespace Hazel
{
	//在Core中定义类宏HAZEL_API，根据平台和编译方式来决定导出还是导入符号
	class HAZEL_API Application
	{
		public:
			Application();
			virtual ~Application();

			void Run();
	};

	//在命名空间中定义一个创建Application的函数，该函数在client端实现，返回一个Application的实例
	Application* CreateApplication();

}
