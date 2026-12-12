#include <iostream>
#include <vector>
#include <limits>
#include "functions.hpp"

/*
3. 	Дана целочисленная матрица {Aij}i=1..n,j=1..m (n,m<=100). 
    Найти столбец с наименьшей суммой элементов и увеличить все элементы 
    этого столбца на 3
4.  Сначала введите последовательность. Затем удалите и продублируйте элементы. 
    Затем выведите полученную последовательность (каждый элемент по одному разу). 
    Используйте в программе только один массив.
    Дана последовательность натуральных чисел {Aj}j=1...n (n<=10000). 
    Удалить из последовательности числа, все цифры которых различны, а среди 
    оставшихся продублировать числа, произведение которых кратно 14.
*/

int main() {
    std::cout << "------ 3 task ------" << "\n";

    std::vector<std::vector<int32_t>> matrix;

    Read_Matrix(matrix);
    Sort_Matrix(matrix);
    Write_Matrix(matrix);

    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::cout << "------ 4 task ------" << "\n";

    std::vector<uint32_t> vec_task_4;

    Read_Vector(vec_task_4);
    Process_Array(vec_task_4);

    return 0;
}
