#include "triangle_by_medians.h"
#include <cmath>
#include <stdexcept>

TriangleByMedians::TriangleByMedians(double ma, double mb, double mc)
    : ma(ma), mb(mb), mc(mc) {
    calculateSidesFromMedians();
}
void TriangleByMedians::calculateSidesFromMedians() 
{
    // Перевірка можливості побудови трикутника за медіанами
    if (ma <= 0 || mb <= 0 || mc <= 0 ||
        ma + mb <= mc || ma + mc <= mb || mb + mc <= ma) 
    {
        throw std::invalid_argument("Invalid medians for triangle construction");
    }

    // Формули для обчислення сторін через медіани
    sideA = (2.0 / 3.0) * std::sqrt(2 * (mb * mb + mc * mc) - ma * ma);
    sideB = (2.0 / 3.0) * std::sqrt(2 * (ma * ma + mc * mc) - mb * mb);
    sideC = (2.0 / 3.0) * std::sqrt(2 * (ma * ma + mb * mb) - mc * mc);
}
double TriangleByMedians::area() const 
{
    // Формула Герона
    double p = (sideA + sideB + sideC) / 2.0;
    return std::sqrt(p * (p - sideA) * (p - sideB) * (p - sideC));
}
double TriangleByMedians::perimeter() const 
{
    return sideA + sideB + sideC;
}
double TriangleByMedians::midlineParallelToA() const 
{
    return sideA / 2.0;
}
double TriangleByMedians::midlineParallelToB() const 
{
    return sideB / 2.0;
}
double TriangleByMedians::midlineParallelToC() const 
{
    return sideC / 2.0;
}
double TriangleByMedians::inscribedCircleRadius() const 
{
    double p = perimeter() / 2.0;
    return area() / p;
}
double TriangleByMedians::circumscribedCircleRadius() const 
{
    return (sideA * sideB * sideC) / (4.0 * area());
}
bool TriangleByMedians::isRightTriangle() const 
{
    double a2 = sideA * sideA;
    double b2 = sideB * sideB;
    double c2 = sideC * sideC;

    return (std::abs(a2 + b2 - c2) < 1e-9) ||
        (std::abs(a2 + c2 - b2) < 1e-9) ||
        (std::abs(b2 + c2 - a2) < 1e-9);
}