#include "funset.hpp"
#include <spanstream>
#include <array>
#include <print>
#include <string>

// Blog: https://blog.csdn.net/fengbingchun/article/details/171592670

int test_spanstream()
{
	std::array<char, 64> buffer{'1', '2', '3', ' ', '4', '5', '6', ' ', '7', '8', '9'};
	constexpr char data[] = "name=Tom\nage=45\nscore=98.5\n";

	// std::spanbuf
	std::spanbuf buf{std::span<char>{buffer}, std::ios::in | std::ios::out };

	// std::ispanstream
	std::ispanstream stream{std::span<const char>{buffer}};
	int a{}, b{}, c{};
	stream >> a >> b >> c;
	std::println("a: {}; b: {}; c: {}", a, b, c);

	std::ispanstream stream2{std::span<const char>{data}};
	std::string line{};
	while (std::getline(stream2, line))
			std::println("line: {}; length: {}", line, line.size());
	
	// std::ospanstream
	std::ospanstream stream3{std::span<char>{buffer}};
	stream3 << "Temperature: " << 123.45 << " C";
	std::println("buffer: {}", buffer.data());

	// std::spanstream
	std::spanstream stream4{std::span<char>{buffer}};
	stream4.clear();
	stream4.seekp(0);
	stream4 << 6666 << " " << 8888;
	stream4 >> a >> b;
	std::println("a: {}; b: {}", a, b);
	std::println("buffer: {}", stream4.span());

	return 0;
}
