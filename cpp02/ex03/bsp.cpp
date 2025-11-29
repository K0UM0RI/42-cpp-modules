#include "Point.hpp"

Fixed Area(Point const a, Point const b, Point const c)
{
    Fixed area;
    area = a.getx() * (b.gety() - c.gety()) + b.getx() * (c.gety() - a.gety()) + c.getx() * (a.gety() - b.gety());
    area = area / 2;
    return (area > 0 ? area: area * -1);
}

bool bsp( Point const a, Point const b, Point const c, Point const point)
{
    Fixed areabc = Area(a, b, c);
    Fixed arepbc = Area(point, b, c);
    Fixed arepca = Area(point, c, a);
    Fixed arepab = Area(point, a, b);

    // std::cout << "Main triangle area: " << areabc << std::endl;
    // std::cout << "Sub-areas: " << arepbc << " + " << arepca << " + " << arepab << " = " << (arepbc + arepca + arepab) << std::endl;

    return (areabc == arepbc + arepca + arepab && arepbc > 0 && arepca > 0 && arepab > 0);
}