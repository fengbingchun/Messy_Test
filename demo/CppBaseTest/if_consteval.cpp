#include "funset.hpp"
#include <iostream>

// Blog: https://blog.csdn.net/fengbingchun/article/details/170290754

namespace if_consteval_ {

consteval int f(int i) { return i; }

constexpr int g(int i) { // 注意: constexpr函数并不意味着一定在编译期执行.它既可以在编译期执行,也可以在运行期执行
    if consteval {
        return f(i);
    }
    else {
        return 42;
    }
}

constexpr bool is_constant_evaluated()
{
    if !consteval {
        return true;
    }
    else {
        return false;
    }
}

} // namespace if_consteval_

int test_if_consteval()
{
    constexpr int val{ 88 };
    constexpr int g1 = if_consteval_::g(val);
    int g2 = if_consteval_::g(val);
    std::cout << "g1: " << g1 << "; g2: " << g2 << std::endl; // g1: 88; g2: 42

    constexpr bool a = if_consteval_::is_constant_evaluated();
    bool b = if_consteval_::is_constant_evaluated();
    std::cout << std::boolalpha << a << ";" << b << std::endl; // false;true

	return 0;
}
