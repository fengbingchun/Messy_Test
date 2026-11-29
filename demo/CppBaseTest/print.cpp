#include "funset.hpp"
#include <print>
#include <cstdio>
#include <iostream>
#include <vector>
#include <string>
#include <format>

// Blog: https://blog.csdn.net/fengbingchun/article/details/171591691

int test_print()
{
	// std::print
	constexpr char name[]{ "Tom" };
	constexpr int age{ 45 };
	constexpr float height{ 175.5f };
	std::print("Name: {}, Age: {}, Height: {}\n", name, age, height);

	std::print("{2} {1}{0}!\n", 23, "C++", "Hello");
	std::print("{1}{0} {2}!\n", 23, "C++", "Hello");

	// 不需要输出任何内容,只需要换行
	std::print("\n");
	std::println(); // C++26

	// std::println
	std::println("Name: {}, Age: {}, Height: {}", name, age, height);
	std::println("{2} {1}{0}!", 23, "C++", "Hello");

	// 指定输出格式
	std::println("Default: {}", age);
	std::println("Decimal: {:d}", age);
	std::println("Hex: {:#X}", age);
	std::println("Binary: {:#b}", age);

	std::println("Fixed: {:.2f}", height);
	std::println("Scientific: {:e}", height);

	std::println("Right: |{:>10}|", name);
	std::println("Left:  |{:<10}|", name);
	std::println("Center:|{:^10}|", name);

	std::println("Zero padding: {:05d}", age);

	bool flag{ true };
	std::println("flag: {}", flag); // 默认情况下,bool类型输出为true或false

	 const int* ptr = &age;
	 std::println("ptr: {}", static_cast<const void*>(ptr)); // 输出指针

	 // FILE
	 if (std::FILE* fp = std::fopen("../../../testdata/test.txt", "w")) {
		 std::print(fp, "Name: {}, Age: {}\n", name, age);
		 std::println(fp, "height: {:.2f}", height);

		 std::fclose(fp);
	 } else
		 return -1;

	 std::println(stderr, "Error: age: {}", age);
	 std::println(stdout, "Success: age: {}", age);
	 std::println(std::cout, "age: {}", age); // 也可以直接将格式化输出写入std::cout

	 std::vector<int> v{ 1, 2, 3, 4, 5 };
	 std::println("vector: {}", v); // 对range的格式化支持

	 const std::string addr{ "TianJin" };
	 std::println("addr: {}", addr);

	 try {
		 std::println("name: {:.2f}", name);
	 } catch (const std::format_error& e) {
		 std::println("format error: {}", e.what()); // name: format error: Invalid presentation type for string
	 }

	return 0;
}

