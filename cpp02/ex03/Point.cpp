#include "Point.hpp"

Point::Point(){
    x = 0;
    y = 0;
}
Point::Point(const float fx, const float fy){
    x = fx;
    y = fy;
}
Point::Point(const Point &p){
    *this = p;
}
Point &Point::operator= (const Point &p){
    if (this == &p)
        return *this;
    x = p.x;
    y = p.y;
    return *this;
}
Point::~Point(){

}

Fixed Point::getx()const{
    return x;
}
Fixed Point::gety()const{
    return y;
}