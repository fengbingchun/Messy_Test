#include "funset.hpp"
#include <stacktrace>
#include <print>

// Blog: https://blog.csdn.net/fengbingchun/article/details/171593616

int test_stacktrace()
{
	auto trace = std::stacktrace::current();

	std::println("stack size: {}", trace.size());
	if (!trace.empty() && trace[0].operator bool()) {
		std::println("stack0 description: {}", trace[0].description());
		std::println("stack0 source file: {}", trace[0].source_file());
		std::println("stack0 source line: {}", trace[0].source_line());
		std::println("stack0 string: {}", std::to_string(trace[0]));
	}

	std::println("all trace: {}", trace);

	return 0;
}

