#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#include <iostream>


int main()
{
	glfwInitHint(GLFW_PLATFORM, GLFW_PLATFORM_X11);

	// Initialize GLFW
	if (!glfwInit())
	{
		std::cerr << "Failed to initialize GLFW\n";
		return -1;
	}

	int platform = glfwGetPlatform();

	switch (platform)
	{
	case GLFW_PLATFORM_WAYLAND:
		std::cout << "Platform: WAYLAND\n";
		break;

	case GLFW_PLATFORM_X11:
		std::cout << "Platform: X11\n";
		break;

	default:
		std::cout << "Platform: UNKNOWN\n";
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
		std::cerr << "Failed to create GLFW window\n";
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
