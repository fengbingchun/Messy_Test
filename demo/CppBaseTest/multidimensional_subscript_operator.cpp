#include "funset.hpp"
#include <iostream>
#include <vector>
#include <cstddef>
#include <array>
#include <cassert>

// Blog: https://blog.csdn.net/fengbingchun/article/details/170290536

namespace multidimensional_subscript_operator_ {

template<typename T>
class Matrix {
public:
    Matrix(std::size_t rows, std::size_t cols) : rows_(rows), cols_(cols), data_(rows * cols) { }

    T& operator[](std::size_t row, std::size_t col) { // C++23 feature,在C++23之前, operator[]只能接收一个参数
        return data_[row * cols_ + col];
    }

    const T& operator[](std::size_t row, std::size_t col) const {
        return data_[row * cols_ + col];
    }

    std::size_t rows() const { return rows_; }
    std::size_t cols() const { return cols_; }

private:
    std::size_t rows_{ 0 }, cols_{ 0 };
    std::vector<T> data_{};
};

template<typename T, std::size_t Z, std::size_t Y, std::size_t X>
class Array3d {
public:
    T& operator[](std::size_t z, std::size_t y, std::size_t x) { // C++23
        assert(x < X and y < Y and z < Z);
        return data_[z * Y * X + y * X + x];
    }

    const T& operator[](std::size_t z, std::size_t y, std::size_t x) const {
        assert(x < X and y < Y and z < Z);
        return data_[z * Y * X + y * X + x];
    }

private:
    std::array<T, X * Y * Z> data_{};
};

} // namespace multidimensional_subscript_operator_

int test_multidimensional_subscript_operator()
{
    multidimensional_subscript_operator_::Matrix<int> mat(3, 4);

    for (std::size_t r = 0; r < mat.rows(); ++r) {
        for (std::size_t c = 0; c < mat.cols(); ++c) {
            mat[r, c] = static_cast<int>(r * 8 + c);
        }
    }

    for (std::size_t r = 0; r < mat.rows(); ++r) {
        for (std::size_t c = 0; c < mat.cols(); ++c) {
            std::cout << mat[r, c] << " ";
        }
        std::cout << std::endl;
    }

    mat[2, 2] = 66;
    std::cout << "mat[2, 2]: " << mat[2, 2] << std::endl;

    const multidimensional_subscript_operator_::Matrix<int>& cmat = mat;
    std::cout << "cmat[2, 2]: " << cmat[2, 2] << std::endl;

    multidimensional_subscript_operator_::Array3d<int, 4, 3, 2> arr;
    arr[3, 2, 1] = 66;
    std::cout << "arr[3, 2, 1] = " << arr[3, 2, 1] << std::endl;

    const multidimensional_subscript_operator_::Array3d<int, 4, 3, 2>& carr = arr;
    std::cout << "carr[3, 2, 1] = " << carr[3, 2, 1] << std::endl;

	return 0;
}

