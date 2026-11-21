#include "funset.hpp"
#include <iostream>
#include <generator>
#include <cstdint>
#include <fstream>
#include <string>
#include <ranges>

// Blog: https://blog.csdn.net/fengbingchun/article/details/171159768

namespace generator_ {

std::generator<int> generate_numbers(int start) // std::generator采用惰性生成方式
{
    for (int i = start; i <= 5 + start; ++i) {
        std::cout << static_cast<char>('A' + i - start) << " ";
        co_yield i; // 逐个生成
    }

    co_return; // 表示协程正常结束,可省略
}

std::generator<std::uint64_t> fibonacci()
{
    std::uint64_t a{ 0 }, b{ 1 };

    while (true) { // 注意:此处为无限循环
        co_yield a;

        const auto next = a + b;
        a = b;
        b = next;
    }
}

std::generator<std::string> read_lines(const char* path)
{
    std::ifstream in(path);
    if (!in.is_open()) {
        std::cout << "file name: " << path << std::endl;
        co_yield "failed to open file";
    }

    std::string line;
    while (std::getline(in, line)) {
        co_yield line; // 读一行,处理一行
    }
}

} // namespace generator_

int test_generator()
{
    for (auto value : generator_::generate_numbers(10))
        std::cout << value << ' ';
    std::cout << std::endl;

    int count = 0;
    for (auto value : generator_::fibonacci()) {
        std::cout << value << ' ';
        if (++count >= 15)
            break;
    }
    std::cout << std::endl;

    for (auto value : generator_::fibonacci() | std::views::take(15)) // 与range视图组合
        std::cout << value << ' ';
    std::cout << std::endl;

    int i{ 0 };
    for (auto line : generator_::read_lines("../../../testdata/list.txt")) {
        std::cout << line << std::endl;

        if (++i > 4)
            break;
    }

	return 0;
}
