#include "triangle_by_vertices.h"
#include <cmath>

TriangleByVertices::TriangleByVertices(const Point& A, const Point& B, const Point& C)
    : A(A), B(B), C(C) 
{
    calculateSides();
}

void TriangleByVertices::calculateSides() 
{
    sideA = distance(B, C); // сторона протилежна вершині A
    sideB = distance(A, C); // сторона протилежна вершині B  
    sideC = distance(A, B); // сторона протилежна вершині C
}
double TriangleByVertices::distance(const Point& p1, const Point& p2) const 
{
    return std::sqrt(std::pow(p2.x - p1.x, 2) + std::pow(p2.y - p1.y, 2));
}
double TriangleByVertices::area() const 
{
    // Формула площі через координати вершин
    return std::abs((A.x * (B.y - C.y) + B.x * (C.y - A.y) + C.x * (A.y - B.y)) / 2.0);
}
double TriangleByVertices::perimeter() const 
{
    return sideA + sideB + sideC;
}
double TriangleByVertices::medianA() const 
{
    // Медіана до сторони A (протилежна вершині A)
    return 0.5 * std::sqrt(2 * sideB * sideB + 2 * sideC * sideC - sideA * sideA);
}
double TriangleByVertices::medianB() const 
{
    // Медіана до сторони B (протилежна вершині B)
    return 0.5 * std::sqrt(2 * sideA * sideA + 2 * sideC * sideC - sideB * sideB);
}
double TriangleByVertices::medianC() const 
{
    // Медіана до сторони C (протилежна вершині C)
    return 0.5 * std::sqrt(2 * sideA * sideA + 2 * sideB * sideB - sideC * sideC);
}
double TriangleByVertices::midlineParallelToA() const 
{
    return sideA / 2.0;
}
double TriangleByVertices::midlineParallelToB() const 
{
    return sideB / 2.0;
}
double TriangleByVertices::midlineParallelToC() const 
{
    return sideC / 2.0;
}
double TriangleByVertices::inscribedCircleRadius() const 
{
    double p = perimeter() / 2.0;
    return area() / p;
}
double TriangleByVertices::circumscribedCircleRadius() const 
{
    return (sideA * sideB * sideC) / (4.0 * area());
}
bool TriangleByVertices::isRightTriangle() const 
{
    // Перевірка теореми Піфагора
    double a2 = sideA * sideA;
    double b2 = sideB * sideB;
    double c2 = sideC * sideC;

    return (std::abs(a2 + b2 - c2) < 1e-9) ||
        (std::abs(a2 + c2 - b2) < 1e-9) ||
        (std::abs(b2 + c2 - a2) < 1e-9);
}