#include "Point.hpp"
#include <iostream>

bool bsp( Point const a, Point const b, Point const c, Point const point);

int main( void ) {
    if (bsp(Point(0, 0), Point(10, 0), Point(0, 10), Point(3.1, 3.1)))
        std::cout << "point is inside\n";
    else
        std::cout << "point is on the edge or outside\n";

}