#define GLFW_INCLUDE_VULKAN

#include "graphic.h"
#include "logs.h"


int main()
{
	try
	{
		Graphic graphic;
		while (graphic.updateWindow())
		{
		}
	} catch (std::exception& e)
	{
		logs::error(e.what());
	}
	return 0;
}
