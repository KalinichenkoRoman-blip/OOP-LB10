#ifndef TRIANGLE_BY_SIDES_H
#define TRIANGLE_BY_SIDES_H

#include "triangle.h"

class TriangleBySides : public Triangle {
private:
    double a, b, c; // сторони трикутника

    bool isValidTriangle() const;

public:
    TriangleBySides(double a, double b, double c);

    double area() const override;
    double perimeter() const override;

    // —торони трикутника
    double getSideA() const override { return a; }
    double getSideB() const override { return b; }
    double getSideC() const override { return c; }

    double medianA() const override;
    double medianB() const override;
    double medianC() const override;

    double midlineParallelToA() const override;
    double midlineParallelToB() const override;
    double midlineParallelToC() const override;

    double inscribedCircleRadius() const override;
    double circumscribedCircleRadius() const override;

    bool isRightTriangle() const override;
};

#endif