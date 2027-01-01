#include "logs.h"

#include <format>

namespace logs
{
namespace
{
constexpr std::string_view RESET = "\033[0m";
constexpr std::string_view RED = "\033[31m";
}

void log(const std::string_view prefix, const std::string_view msg)
{
	std::cout << '[' << prefix << "] " << msg << '\n';
}

void info(const std::string_view msg)
{
	log("i", msg);
}

void warning(const std::string_view msg)
{
	log("!", msg);
}

void error(const std::string_view msg)
{
	std::cerr << "[x] " << RED << msg << RESET << '\n';
}
}
