#pragma once

#include <GLFW/glfw3.h>

#include <thread>

class Window
{
public:
	Window();

	~Window();

	void create();

	void destroy();

	bool shouldClose();

private:
	GLFWwindow* window_;
};
