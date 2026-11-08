#include <iostream>
#include "common.hpp"

int main()
{
	if (auto ret = test_multidimensional_subscript_operator(); ret == 0)
		std::cout << "========== test success ==========\n";
	else
		std::cerr << "########## test fail ##########\n";

	return 0;
}
