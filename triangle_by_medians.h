#ifndef TRIANGLE_BY_MEDIANS_H
#define TRIANGLE_BY_MEDIANS_H

#include "triangle.h"

class TriangleByMedians : public Triangle 
{
private:
    double ma, mb, mc; // медіани до сторін a, b, c
    double sideA, sideB, sideC; // обчислені сторони

    void calculateSidesFromMedians();

public:
    TriangleByMedians(double ma, double mb, double mc);

    double area() const override;
    double perimeter() const override;

    // Сторони трикутника
    double getSideA() const override { return sideA; }
    double getSideB() const override { return sideB; }
    double getSideC() const override { return sideC; }

    double medianA() const override { return ma; }
    double medianB() const override { return mb; }
    double medianC() const override { return mc; }

    double midlineParallelToA() const override;
    double midlineParallelToB() const override;
    double midlineParallelToC() const override;

    double inscribedCircleRadius() const override;
    double circumscribedCircleRadius() const override;

    bool isRightTriangle() const override;
};

#endif

