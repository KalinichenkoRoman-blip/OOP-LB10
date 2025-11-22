#ifndef TRIANGLE_BY_VERTICES_H
#define TRIANGLE_BY_VERTICES_H

#include "triangle.h"

struct Point 
{
    double x, y;
    Point(double x = 0, double y = 0) : x(x), y(y) {}
};

class TriangleByVertices : public Triangle 
{
private:
    Point A, B, C;
    double sideA, sideB, sideC; // сторони протилежні вершинам A, B, C

    void calculateSides();
    double distance(const Point& p1, const Point& p2) const;

public:
    TriangleByVertices(const Point& A, const Point& B, const Point& C);

    double area() const override;
    double perimeter() const override;

    // Сторони трикутника
    double getSideA() const override { return sideA; }
    double getSideB() const override { return sideB; }
    double getSideC() const override { return sideC; }

    double medianA() const override;
    double medianB() const override;
    double medianC() const override;

    double midlineParallelToA() const override;
    double midlineParallelToB() const override;
    double midlineParallelToC() const override;

    double inscribedCircleRadius() const override;
    double circumscribedCircleRadius() const override;

    bool isRightTriangle() const override;

    // Додаткові методи для роботи з вершинами
    Point getVertexA() const { return A; }
    Point getVertexB() const { return B; }
    Point getVertexC() const { return C; }
};

#endif