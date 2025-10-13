#ifndef POINT_HPP
#define POINT_HPP 

#include "Fixed.hpp"

class Point{
    private:
        Fixed x;
        Fixed y;
    public:
        Point();
        Point(const float fx, const float fy);
        Point(const Point &p);
        Point &operator= (const Point &p);
        ~Point();

        Fixed getx()const;
        Fixed gety()const;
};

#endif