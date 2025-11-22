#ifndef RIGHT_TRIANGLE_H
#define RIGHT_TRIANGLE_H

#include "triangle_by_sides.h"

class RightTriangle : public TriangleBySides 
{
public:
    RightTriangle(double leg1, double leg2);

    // Специфічні методи для прямокутного трикутника
    double getHypotenuse() const;
    double getLeg1() const { return getSideA(); }
    double getLeg2() const { return getSideB(); }

    // Перевизначення методів для більш ефективної реалізації
    double area() const override;
    double inscribedCircleRadius() const override;
    double circumscribedCircleRadius() const override;

    bool isRightTriangle() const override { return true; }
};

#endif

