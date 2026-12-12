#pragma once
#include <iostream>
#include <vector>
#include <cstdint>

void Read_Matrix(std::vector<std::vector<int32_t>> &matrix);
void Write_Matrix(const std::vector<std::vector<int32_t>> &matrix);
void Sort_Matrix(std::vector<std::vector<int32_t>> &matrix);

void Read_Vector(std::vector<uint32_t> &vec);
bool Different_Digit(size_t x);
bool Product_Divisible_By_14(size_t x);
void Process_Array(std::vector<uint32_t> &vec);
