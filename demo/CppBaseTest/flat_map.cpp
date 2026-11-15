#include "funset.hpp"
#include <iostream>
#include <string>
#include <flat_map>

// Blog: https://blog.csdn.net/fengbingchun/article/details/170806271

int test_flat_map()
{
    std::flat_map<int, std::string> data{
        { 3, "three" },
        { 1, "one" },
        { 2, "two" }
    };

    for (const auto& [key, value] : data) {
        std::cout << key << " : " << value << std::endl;
    }

    data.insert({ 4, "four" });
    data[5] = "five";

    std::cout << "data[2] = " << data.at(2) << std::endl;

    if (auto iter = data.find(3); iter != data.end()) {
        std::cout << "found: " << iter->first << " : " << iter->second << std::endl;
    }

    if (data.contains(4)) {
        std::cout << "key 4 exists\n";
    }

    data.erase(1);

    const auto& keys = data.keys();
    const auto& values =data .values();
    std::cout << "keys size: " << keys.size() << "; values size: " << values.size() << std::endl;

    for (const auto& [key, value] : data) {
        std::cout << key << " : " << value << std::endl;
    }

	return 0;
}

int test_flat_multimap()
{
    std::flat_multimap<int, std::string> data{
        { 1, "apple" },
        { 2, "banana" },
        { 1, "orange" },
        { 3, "grape" },
        { 2, "pear" }
    };

    for (const auto& [key, value] : data) {
        std::cout << key << " : " << value << std::endl;
    }

    data.insert({ 1, "watermelon" });
    data.emplace(2, "peach");

    auto [first, last] = data.equal_range(1);
    for (auto iter = first; iter != last; ++iter) {
        std::cout << iter->first << " : " << iter->second << std::endl;
    }

    std::cout << "count of key 2: " << data.count(2) << std::endl;

    data.erase(2);

    for (const auto& [key, value] : data) {
        std::cout << key << " : " << value << std::endl;
    }

	return 0;
}
