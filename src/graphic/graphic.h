#pragma once

#include "window.h"


class Graphic
{
public:
	Graphic();

	~Graphic();

	bool updateWindow();

private:
	Window window_;
};
