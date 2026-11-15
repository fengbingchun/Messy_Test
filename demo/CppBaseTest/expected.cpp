#include "funset.hpp"
#include <iostream>
#include <expected>
#include <string>

// Blog: https://blog.csdn.net/fengbingchun/article/details/170805342

namespace expected_ {

std::expected<int, std::string> divide(int a, int b)
{
	if (b == 0)
        return std::unexpected{ "除数不能为0" };

	return a / b;
}

std::expected<int, std::string> get_value(bool success) {
    if (success)
        return 88;

    return std::unexpected{ "操作失败" };
}

} // namespace expected_

int test_expected()
{
    // std::expected
    auto result1 = expected_::divide(10, 3);
    if (result1.has_value()) // 判断是否成功
        std::cout << "result1: " << result1.value() << std::endl; // value()会检查状态，错误状态下抛出std::bad_expected_access<E>
    else
        std::cout << "error1: " << result1.error() << std::endl;

    auto result2 = expected_::divide(10, 0);
    if (result2) // operator bool() 也可以判断是否成功
        std::cout << "result2: " << *result2 << std::endl; // operator*()不会进行错误状态检查，错误状态下使用它们属于未定义行为
    else
        std::cout << "error2: " << result2.error() << std::endl; // error()也要求对象处于错误状态，否则行为未定义

    // std::unexpected
    std::unexpected<std::string> err1("文件打开失败");
    std::cout << err1.error() << std::endl;

    // std::bad_expected_access
    try {
        auto result = expected_::get_value(false);
        int val = result.value();
    }
    catch (const std::bad_expected_access<std::string>& ex) {
        std::cout << "catch bad_expected_access: " << ex.what() << std::endl;
        std::cout << "error: " << ex.error() << std::endl;
    }

	return 0;
}


