#pragma once

#include <iostream>

namespace logs
{
void log(std::string_view prefix, std::string_view msg);

void info(std::string_view msg);

void warning(std::string_view msg);

void error(std::string_view msg);
}
