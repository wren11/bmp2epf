#pragma once
#include <exception>
#include <string>
#include <stdexcept>


class usage_exception : public std::runtime_error
{
public:
	explicit usage_exception(const char* v) : std::runtime_error(v) {}
	explicit usage_exception(const std::string& v) : std::runtime_error(v) {}
};


