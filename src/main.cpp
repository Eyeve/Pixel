#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#include <iostream>

#include "logs.h"


int main()
{
	glfwInitHint(GLFW_PLATFORM, GLFW_PLATFORM_X11);

	// Initialize GLFW
	if (!glfwInit())
	{
		logs::error("Failed to initialize GLFW");
		return -1;
	}

	int platform = glfwGetPlatform();

	switch (platform)
	{
	case GLFW_PLATFORM_WAYLAND:
		logs::info("Platform: WAYLAND");
		break;

	case GLFW_PLATFORM_X11:
		logs::info("Platform: X11");
		break;

	default:
		logs::info("Platform: UNKNOWN");
		break;
	}

	// Disable OpenGL context creation
	glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);

	// Create window
	GLFWwindow* window = glfwCreateWindow(
		1280,
		720,
		"pixel",
		nullptr,
		nullptr
		);

	if (!window)
	{
		logs::error("Failed to create GLFW window");
		glfwTerminate();
		return -1;
	}

	// Main loop
	while (!glfwWindowShouldClose(window))
	{
		glfwPollEvents();
	}

	// Cleanup
	glfwDestroyWindow(window);
	glfwTerminate();

	return 0;
}
