#include "triangle_by_sides.h"
#include <cmath>
#include <stdexcept>

TriangleBySides::TriangleBySides(double a, double b, double c) : a(a), b(b), c(c) 
{
    if (!isValidTriangle()) 
    {
        throw std::invalid_argument("Invalid triangle sides");
    }
}
bool TriangleBySides::isValidTriangle() const 
{
    return (a + b > c) && (a + c > b) && (b + c > a) &&
        (a > 0) && (b > 0) && (c > 0);
}
double TriangleBySides::area() const 
{
    // Формула Герона
    double p = perimeter() / 2.0;
    return std::sqrt(p * (p - a) * (p - b) * (p - c));
}
double TriangleBySides::perimeter() const 
{
    return a + b + c;
}
double TriangleBySides::medianA() const 
{
    // Медіана до сторони a
    return 0.5 * std::sqrt(2 * b * b + 2 * c * c - a * a);
}
double TriangleBySides::medianB() const 
{
    // Медіана до сторони b
    return 0.5 * std::sqrt(2 * a * a + 2 * c * c - b * b);
}
double TriangleBySides::medianC() const 
{
    // Медіана до сторони c
    return 0.5 * std::sqrt(2 * a * a + 2 * b * b - c * c);
}
double TriangleBySides::midlineParallelToA() const 
{
    return a / 2.0;
}
double TriangleBySides::midlineParallelToB() const 
{
    return b / 2.0;
}
double TriangleBySides::midlineParallelToC() const 
{
    return c / 2.0;
}
double TriangleBySides::inscribedCircleRadius() const
{
    double p = perimeter() / 2.0;
    return area() / p;
}
double TriangleBySides::circumscribedCircleRadius() const
{
    return (a * b * c) / (4.0 * area());
}
bool TriangleBySides::isRightTriangle() const 
{
    double a2 = a * a;
    double b2 = b * b;
    double c2 = c * c;

    return (std::abs(a2 + b2 - c2) < 1e-9) ||
        (std::abs(a2 + c2 - b2) < 1e-9) ||
        (std::abs(b2 + c2 - a2) < 1e-9);
}