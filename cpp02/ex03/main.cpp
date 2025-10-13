#include "Point.hpp"
#include <iostream>

bool bsp( Point const a, Point const b, Point const c, Point const point);

int main( void ) {
    std::cout << "=== BSP (Point in Triangle) Tests ===" << std::endl;
    
    // Define a triangle: (0,0), (4,0), (2,3)
    Point a(0.0f, 0.0f);
    Point b(4.0f, 0.0f);
    Point c(2.0f, 3.0f);
    
    std::cout << "Triangle vertices:" << std::endl;
    std::cout << "A: (" << a.getx() << ", " << a.gety() << ")" << std::endl;
    std::cout << "B: (" << b.getx() << ", " << b.gety() << ")" << std::endl;
    std::cout << "C: (" << c.getx() << ", " << c.gety() << ")" << std::endl;
    std::cout << std::endl;
    
    // Test 1: Point inside triangle
    Point inside(2.0f, 1.0f);
    std::cout << "Test 1 - Point inside triangle:" << std::endl;
    std::cout << "Point: (" << inside.getx() << ", " << inside.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a, b, c, inside) ? "INSIDE" : "OUTSIDE") << std::endl;
    std::cout << std::endl;
    
    // Test 2: Point outside triangle
    Point outside(5.0f, 1.0f);
    std::cout << "Test 2 - Point outside triangle:" << std::endl;
    std::cout << "Point: (" << outside.getx() << ", " << outside.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a, b, c, outside) ? "INSIDE" : "OUTSIDE") << std::endl;
    std::cout << std::endl;
    
    // Test 3: Point on vertex (edge case)
    std::cout << "Test 3 - Point on vertex:" << std::endl;
    std::cout << "Point: (" << a.getx() << ", " << a.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a, b, c, a) ? "INSIDE" : "OUTSIDE") << std::endl;
    std::cout << std::endl;
    
    // Test 4: Point on edge (edge case)
    Point edge(2.0f, 0.0f);
    std::cout << "Test 4 - Point on edge:" << std::endl;
    std::cout << "Point: (" << edge.getx() << ", " << edge.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a, b, c, edge) ? "INSIDE" : "OUTSIDE") << std::endl;
    std::cout << std::endl;
    
    // Test 5: Point clearly outside
    Point farOut(-1.0f, -1.0f);
    std::cout << "Test 5 - Point clearly outside:" << std::endl;
    std::cout << "Point: (" << farOut.getx() << ", " << farOut.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a, b, c, farOut) ? "INSIDE" : "OUTSIDE") << std::endl;
    std::cout << std::endl;

    // Test 6: Point definitely inside (center of triangle)
    Point center(2.0f, 1.5f);
    std::cout << "Test 6 - Point at triangle center:" << std::endl;
    std::cout << "Point: (" << center.getx() << ", " << center.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a, b, c, center) ? "INSIDE" : "OUTSIDE") << std::endl;
    std::cout << std::endl;
    
    // Test 7: Point close to inside but still inside
    Point nearInside(2.1f, 1.2f);
    std::cout << "Test 7 - Point near inside:" << std::endl;
    std::cout << "Point: (" << nearInside.getx() << ", " << nearInside.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a, b, c, nearInside) ? "INSIDE" : "OUTSIDE") << std::endl;
    std::cout << std::endl;
    
    // Test 8: Point way outside (right side)
    Point wayOut(10.0f, 5.0f);
    std::cout << "Test 8 - Point way outside right:" << std::endl;
    std::cout << "Point: (" << wayOut.getx() << ", " << wayOut.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a, b, c, wayOut) ? "INSIDE" : "OUTSIDE") << std::endl;
    std::cout << std::endl;
    
    // Test 9: Point above triangle
    Point above(2.0f, 5.0f);
    std::cout << "Test 9 - Point above triangle:" << std::endl;
    std::cout << "Point: (" << above.getx() << ", " << above.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a, b, c, above) ? "INSIDE" : "OUTSIDE") << std::endl;
    std::cout << std::endl;
    
    // Test 10: Another inside point
    Point inside2(1.5f, 0.8f);
    std::cout << "Test 10 - Another inside point:" << std::endl;
    std::cout << "Point: (" << inside2.getx() << ", " << inside2.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a, b, c, inside2) ? "INSIDE" : "OUTSIDE") << std::endl;
    std::cout << std::endl;
    
    std::cout << "=== Testing with different triangle ===" << std::endl;
    
    // Different triangle: (1,1), (5,1), (3,4)  
    Point a2(1.0f, 1.0f);
    Point b2(5.0f, 1.0f);
    Point c2(3.0f, 4.0f);
    
    std::cout << "Triangle 2 vertices:" << std::endl;
    std::cout << "A2: (" << a2.getx() << ", " << a2.gety() << ")" << std::endl;
    std::cout << "B2: (" << b2.getx() << ", " << b2.gety() << ")" << std::endl;
    std::cout << "C2: (" << c2.getx() << ", " << c2.gety() << ")" << std::endl;
    std::cout << std::endl;
    
    // Test 11: Center of second triangle
    Point center2(3.0f, 2.0f);
    std::cout << "Test 11 - Center of triangle 2:" << std::endl;
    std::cout << "Point: (" << center2.getx() << ", " << center2.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a2, b2, c2, center2) ? "INSIDE" : "OUTSIDE") << std::endl;
    std::cout << std::endl;
    
    // Test 12: Outside second triangle
    Point outside2(0.0f, 0.0f);
    std::cout << "Test 12 - Outside triangle 2:" << std::endl;
    std::cout << "Point: (" << outside2.getx() << ", " << outside2.gety() << ")" << std::endl;
    std::cout << "Result: " << (bsp(a2, b2, c2, outside2) ? "INSIDE" : "OUTSIDE") << std::endl;
    
    return 0;
}