#include<Hazel.h>

class Sandbox : public Hazel::Application
{
public:
	Sandbox()
	{
	}
	~Sandbox()
	{
	}
};

//Client端实现的CreateApplication函数，返回一个Application的实例
Hazel::Application* Hazel::CreateApplication()
{
	return new Sandbox();
}
