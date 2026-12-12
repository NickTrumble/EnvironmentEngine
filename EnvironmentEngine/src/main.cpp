#include <iostream>
#include "core/Grid2D.hpp"
#include "core/Vec2D.hpp"

int main()
{
    Grid2D<Vec2D<int>> grid2D(3, 2, Vec2D<int>{2, 1});
    std::cout << grid2D.toString();
    return 0;
}