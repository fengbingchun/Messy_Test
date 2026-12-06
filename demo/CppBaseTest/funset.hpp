#ifndef FBC_CPP_BASE_TEST_FUNSET_HPP_
#define FBC_CPP_BASE_TEST_FUNSET_HPP_

namespace common {

namespace internal {
	const char* name();
} // namespace internal

} // namesapce common

// C++23
int test_stdfloat();
int test_stacktrace();
int test_spanstream();
int test_print();
int test_mdspan();
int test_generator();
int test_flat_set();
int test_flat_multiset();
int test_flat_map();
int test_flat_multimap();
int test_expected();
int test_if_consteval();
int test_multidimensional_subscript_operator();
int test_deducing_this();

int test_attributes();
int test_variables_init();
int test_namespace_detail_internal();
int test_load_big_file();
int test_process_programming_1();
int get_mac_and_cpuid();
int test_thread_local_1();
int test_two_threads_write_file();

#endif // FBC_CPP_BASE_TEST_FUNSET_HPP_
