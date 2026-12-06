#include "funset.hpp"
#include <stdfloat>
#include <print>

// Blog: https://blog.csdn.net/fengbingchun/article/details/171927075

int test_stdfloat()
{
#ifdef __STDCPP_FLOAT16_T__
    std::float16_t a = 1.5f16;
    std::println("a: {}, {} bytes", a, sizeof(a));
#endif

#ifdef __STDCPP_FLOAT32_T__
    std::float32_t b = 2.5f32;
    std::println("b: {}, {} bytes", b, sizeof(b));
#endif

#ifdef __STDCPP_FLOAT64_T__
    std::float64_t c = 3.5f64;
    std::println("c: {}, {} bytes", c, sizeof(c));
#endif

#ifdef __STDCPP_FLOAT128_T__
    std::float128_t d = 4.5f128;
    std::println("d: {}, {} bytes", d, sizeof(d));
#endif

#ifdef __STDCPP_BFLOAT16_T__
    std::bfloat16_t e = 5.5bf16;
    std::println("e: {}, {} bytes", e, sizeof(e));
#endif

	return 0;
}

