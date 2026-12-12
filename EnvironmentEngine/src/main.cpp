#include <iostream>
#include "core/Grid2D.hpp"

int main()
{
    Grid2D<int> grid2D(3, 4, 1);
    std::cout << grid2D.toString();
    return 0;
}