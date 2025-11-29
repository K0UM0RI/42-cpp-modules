#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point{
    private:
        Fixed const x;
        Fixed const y;
    public:
        Point();
        Point(const float y, const float x);
        Point (const Point &p);
        Point &operator=(const Point &p);

        Fixed getx()const;
        Fixed gety()const;

        ~Point();

};

#endif