#include "funset.hpp"
#include <flat_set>
#include <iostream>
#include <vector>

// Blog: https://blog.csdn.net/fengbingchun/article/details/171159623

int test_flat_set()
{
    std::flat_set<int, std::greater<int>> numbers{}; // std::greater<int>降序排列，默认升序

    numbers.insert(50);
    numbers.insert(20);
    numbers.insert(80);
    numbers.insert(10);
    numbers.insert(40);
    numbers.insert(60);
    numbers.insert(90);

    auto [iter, inserted] = numbers.insert(50);
    std::cout << "inserted: " << std::boolalpha << inserted << std::endl;

    std::cout << "numbers: ";
    for (const auto& value : numbers) {
        std::cout << value << ' ';
    }
    std::cout << std::endl;

    auto it = numbers.find(40);
    if (it != numbers.end()) {
        std::cout << "found: " << *it << std::endl;
    }

    if (numbers.contains(60)) { // 判断是否存在
        std::cout << "60 exists\n";
    }

    numbers.erase(80);

    auto lower = numbers.lower_bound(50); // 第一个不小于50的元素
    if (lower != numbers.end()) {
        std::cout << "lower_bound(50): " << *lower << std::endl;
    }

    auto upper = numbers.upper_bound(50); // 第一个大于50的元素
    if (upper != numbers.end()) {
        std::cout << "upper_bound(50): " << *upper << std::endl;
    }

    std::cout << "size: " << numbers.size() << std::endl;

    std::vector<int> values{ 10, 20, 30, 40, 50 };
    std::flat_set<int> numbers2(std::sorted_unique, values);
    std::cout << "values: ";
    for (const auto& value : numbers2) {
        std::cout << value << ' ';
    }
    std::cout << std::endl;

	return 0;
}

int test_flat_multiset()
{
    std::flat_multiset<int> numbers{};
    numbers.insert(50);
    numbers.insert(20);
    numbers.insert(80);
    numbers.insert(20);
    numbers.insert(40);
    numbers.insert(20);
    numbers.insert(60);

    std::cout << "numbers: ";
    for (const auto& value : numbers) {
        std::cout << value << ' ';
    }
    std::cout << std::endl;

    auto it = numbers.find(20);
    if (it != numbers.end()) {
        std::cout << "found: " << *it << std::endl;
    }

    std::cout << "count(20): " << numbers.count(20) << std::endl;

    auto [first, last] = numbers.equal_range(20); // 获取所有等价元素
    std::cout << "equal_range(20): ";
    for (auto iter = first; iter != last; ++iter) {
        std::cout << *iter << ' ';
    }
    std::cout << std::endl;

    auto pos = numbers.find(20);
    if (pos != numbers.end()) {
        numbers.erase(pos); // 删除一个等价元素
    }

    std::cout << "after erase: ";
    for (const auto& value : numbers) {
        std::cout << value << ' ';
    }
    std::cout << std::endl;

    numbers.erase(20); // 删除所有与20等价的元素
    std::cout << "after erase: ";
    for (const auto& value : numbers) {
        std::cout << value << ' ';
    }
    std::cout << std::endl;

    std::vector<int> values{ 10, 20, 20, 30, 30, 40, 50 };
    std::flat_multiset<int> numbers2(std::sorted_equivalent, values);

	return 0;
}
