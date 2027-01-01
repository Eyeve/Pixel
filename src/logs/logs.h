#pragma once

#include <iostream>

namespace logs
{
void log(const std::string_view prefix, const std::string_view msg);

void info(const std::string_view msg);

void warning(const std::string_view msg);

void error(const std::string_view msg);
}
