#ifndef TRIANGLE_H
#define TRIANGLE_H

#include <cmath>
#include <vector>

class Triangle 
{
public:
    virtual ~Triangle() = default;

    // Чисто віртуальні методи
    virtual double area() const = 0;
    virtual double perimeter() const = 0;

    // Сторони трикутника
    virtual double getSideA() const = 0;
    virtual double getSideB() const = 0;
    virtual double getSideC() const = 0;

    // Медіани
    virtual double medianA() const = 0;
    virtual double medianB() const = 0;
    virtual double medianC() const = 0;

    // Середні лінії
    virtual double midlineParallelToA() const = 0;
    virtual double midlineParallelToB() const = 0;
    virtual double midlineParallelToC() const = 0;

    // Радіуси кіл
    virtual double inscribedCircleRadius() const = 0;
    virtual double circumscribedCircleRadius() const = 0;

    // Перевірка типу трикутника
    virtual bool isRightTriangle() const = 0;

    // Довільна медіана за номером сторони (1, 2, 3)
    double getMedian(int sideNumber) const 
    {
        switch (sideNumber) 
        {
        case 1: return medianA();
        case 2: return medianB();
        case 3: return medianC();
        default: return 0.0;
        }
    }
};

#endif
