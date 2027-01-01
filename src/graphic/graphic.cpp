#include "graphic.h"

#include <stdexcept>

Graphic::Graphic()
{
	glfwInitHint(GLFW_PLATFORM, GLFW_PLATFORM_X11);

	// Initialize GLFW
	if (!glfwInit())
	{
		throw std::runtime_error("Failed to initialize GLFW");
	}

	// Disable OpenGL context creation
	glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);

	window_.create();
}

Graphic::~Graphic()
{
	window_.destroy();
	glfwTerminate();
}

bool Graphic::updateWindow() const
{
	if (!window_.shouldClose())
	{
		glfwPollEvents();
		return true;
	}
	return false;
}
