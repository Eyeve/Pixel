#pragma once

#include "window.h"


class Graphic
{
public:
	Graphic();

	~Graphic();

	bool updateWindow() const;

private:
	Window window_;
};
