#include "window.h"

#include <stdexcept>

Window::Window()
	: window_(nullptr)
{
}

Window::~Window()
{
	destroy();
}

void Window::create()
{
	window_ = glfwCreateWindow(
		START_WIDTH,
		START_HEIGHT,
		TITLE,
		nullptr,
		nullptr
		);
	if (!window_)
	{
		throw std::runtime_error("Failed to create GLFW window");
	}
}

void Window::destroy()
{
	if (window_ != nullptr)
	{
		glfwDestroyWindow(window_);
		window_ = nullptr;
	}
}

bool Window::shouldClose() const
{
	return glfwWindowShouldClose(window_);
}
