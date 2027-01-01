#pragma once

#include <GLFW/glfw3.h>

#include <thread>

class Window
{
public:
	constexpr static const char* TITLE = "Pixel";
	constexpr static int START_WIDTH = 1280;
	constexpr static int START_HEIGHT = 720;

public:
	Window();

	~Window();

	void create();

	void destroy();

	bool shouldClose();

private:
	GLFWwindow* window_;
};
