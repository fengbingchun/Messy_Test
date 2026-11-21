#include "funset.hpp"
#include <mdspan>
#include <vector>
#include <iostream>

// Blog: https://blog.csdn.net/fengbingchun/article/details/171159875

int test_mdspan()
{
    constexpr size_t rows{ 3 }, cols{ 4 };
    std::vector<int> data(rows * cols);

    // 创建二维数组视图, matrix并没有创建新的二维数组,而是将data中的一维数据映射成二维视图
    std::mdspan<int, std::dextents<size_t, 2>> matrix(data.data(), rows, cols); // 等价于: std::mdspan<int, std::extents<size_t, std::dynamic_extent, std::dynamic_extent>, std::layout_right, std::default_accessor<int>> matrix(data.data(), rows, cols);

    for (size_t i = 0; i < rows; ++i) {
        for (size_t j = 0; j < cols; ++j) {
            matrix[i, j] = static_cast<int>(i * cols + j); // 修改matrix[i, j],实际上就是修改data中对应位置的元素
        }
    }

    for (size_t i = 0; i < rows; ++i) {
        for (size_t j = 0; j < cols; ++j) {
            std::cout << matrix[i, j] << '\t'; // 支持多维下标语法
        }
        std::cout << std::endl;
    }

    std::cout << "rank: " << matrix.rank() << std::endl
        << "extent0: " << matrix.extent(0) << std::endl
        << "size: " << matrix.size() << std::endl
        << "stride1: " << matrix.stride(1) << std::endl;

    auto matrix2 = std::mdspan(data.data(), 2, 3, 2);
    std::cout << "matrix2 rank: " << matrix2.rank() << std::endl;

	return 0;
}
