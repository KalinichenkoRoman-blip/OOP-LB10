#include "right_triangle.h"
#include <cmath>

RightTriangle::RightTriangle(double leg1, double leg2)
    : TriangleBySides(leg1, leg2, std::sqrt(leg1* leg1 + leg2 * leg2)) 
{
}
double RightTriangle::getHypotenuse() const 
{
    return getSideC();
}
double RightTriangle::area() const 
{
    return (getLeg1() * getLeg2()) / 2.0;
}
double RightTriangle::inscribedCircleRadius() const
{
    return (getLeg1() + getLeg2() - getHypotenuse()) / 2.0;
}
double RightTriangle::circumscribedCircleRadius() const 
{
    return getHypotenuse() / 2.0;
}