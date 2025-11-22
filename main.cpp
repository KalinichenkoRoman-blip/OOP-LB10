#include <iostream>
#include <iomanip>
#include <windows.h>
#include "triangle_by_vertices.h"
#include "triangle_by_sides.h"
#include "triangle_by_medians.h"
#include "right_triangle.h"

void printTriangleInfo(const Triangle& triangle, const std::string& name) 
{
    std::cout << "=== " << name << " ===" << std::endl;
    std::cout << std::fixed << std::setprecision(3);

    std::cout << "Площа: " << triangle.area() << std::endl;
    std::cout << "Периметр: " << triangle.perimeter() << std::endl;

    std::cout << "Медіани: " << triangle.medianA() << ", "
        << triangle.medianB() << ", " << triangle.medianC() << std::endl;

    std::cout << "Середні лінії: " << triangle.midlineParallelToA() << ", "
        << triangle.midlineParallelToB() << ", " << triangle.midlineParallelToC() << std::endl;

    std::cout << "Радіус вписаного кола: " << triangle.inscribedCircleRadius() << std::endl;
    std::cout << "Радіус описаного кола: " << triangle.circumscribedCircleRadius() << std::endl;

    std::cout << "Прямокутний: " << (triangle.isRightTriangle() ? "Так" : "Ні") << std::endl;
    std::cout << std::endl;
}

int main() 
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    try
    {
        // Трикутник за вершинами
        TriangleByVertices triangle1(Point(0, 0), Point(4, 0), Point(0, 3));
        printTriangleInfo(triangle1, "Трикутник за вершинами (3,4,5)");

        // Трикутник за сторонами
        TriangleBySides triangle2(5, 12, 13);
        printTriangleInfo(triangle2, "Трикутник за сторонами (5,12,13)");

        // Трикутник за медіанами
        TriangleByMedians triangle3(3.0, 4.0, 5.0);
        printTriangleInfo(triangle3, "Трикутник за медіанами (3,4,5)");

        // Прямокутний трикутник
        RightTriangle triangle4(6, 8);
        printTriangleInfo(triangle4, "Прямокутний трикутник (6,8,10)");

    }
    catch (const std::exception& e) 
    {
        std::cerr << "Помилка: " << e.what() << std::endl;
    }
    return 0;
}