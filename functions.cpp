#include <iostream>
#include <iomanip>
#include <vector>
#include "functions.hpp"

void Read_Matrix(std::vector<std::vector<int32_t>> &matrix) {
    size_t rows = 0;
    size_t cols = 0;

    std::cout << "Enter number of rows: ";
    std::cin >> rows;

    std::cout << "Enter number of cols: ";
    std::cin >> cols;

    matrix.assign(rows, std::vector<int32_t>(cols));

    std::cout << "Enter matrix element: " << "\n";
    for (size_t i = 0; i < rows; ++i) {
        for (size_t j = 0; j < cols; ++j) {
            std::cin >> matrix[i][j];
        }
    }
}

void Write_Matrix(const std::vector<std::vector<int32_t>> &matrix) {
    std::cout << "Matrix: " << "\n";
    for (size_t i = 0; i < matrix.size(); ++i) {
        for (size_t j = 0; j < matrix[i].size(); ++j) {
            std::cout << std::setw(6) << matrix[i][j] << " ";
        }
        std::cout << "\n";
    }
}

void Sort_Matrix(std::vector<std::vector<int32_t>> &matrix) {
    if (matrix.empty() || matrix[0].empty()) { return; }
    
    size_t rows = matrix.size();
    size_t cols = matrix[0].size();
    size_t min_col_index = 0;
    int32_t min_summ = 0;

    for (size_t i = 0; i < rows; ++i) {
        min_summ += matrix[i][0];
    }

    for (size_t j = 0; j < cols; ++j) {
        int32_t current_col_summ = 0;

        for (size_t i = 0; i < rows; ++i) {
            current_col_summ += matrix[i][j];
        }
        if (current_col_summ < min_summ) {
            min_summ = current_col_summ;
            min_col_index = j;
        }
    }
    for (size_t i = 0; i < rows; ++i) {
        matrix[i][min_col_index] += 3;
    }
}

void Read_Vector(std::vector<uint32_t> &vec) {
    size_t n = 0;
    std::cout << "Enter the number of numbers in the array: ";
    std::cin >> n;
    vec.resize(n);
    if (n == 0) { return; }

    std::cout << "Enter array element: ";
    for (size_t i = 0; i < n; ++i) {
        std::cin >> vec[i];
    }
}

bool Different_Digit(size_t x) {
    if (x == 0) { return true; }

    bool visited[10] = {false};
    while (x > 0) {
        size_t digit = x % 10;
        if (visited[digit]) { return false; }
        visited[digit] = true;
        x /= 10;
    }
    return true;
}

bool Product_Divisible_By_14(size_t x) {
    if (x == 0) { return true; }
    size_t product = 1;
    while (x > 0) {
        product *= (x % 10);
        x /= 10;
    }
    return (product % 14 == 0);
}

void Process_Array(std::vector<uint32_t> &vec) {
    for (size_t i = 0; i < vec.size(); ) {
        if (Different_Digit(vec[i])) {
            vec.erase(vec.begin() + i);
        } else {
            ++i;
        }
    }

    for (size_t i = 0; i < vec.size(); ++i) {
        if (Product_Divisible_By_14(vec[i])) {
            vec.insert(vec.begin() + i + 1, vec[i]);
            ++i;
        }
    }
    
    std::cout << "Array: ";
    for (size_t i = 0; i < vec.size(); ++i) {
        bool already_printed = false;
        for (size_t j = 0; j < i; ++j) {
            if (vec[i] == vec[j]) {
                already_printed = true;
                break;
            }
        }
        if (!already_printed) {
            std::cout << vec[i] << " ";
        }
    }
    std::cout << "\n";
}
