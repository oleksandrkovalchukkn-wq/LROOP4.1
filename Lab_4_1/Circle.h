//////////////////////////////////////////////////////////////////////////////
// Circle.h
// [УМОВА ВАРІАНТУ 18]: похідний клас Circle (Коло), радіус зберігається у Figure::a
#pragma once
#include "Figure.h"

class Circle : public Figure
{
public:
    Circle(double r = 1.0);
    ~Circle() override;

    double getRadius() const { return a; }
    bool setRadius(double r) { return setA(r); }

    double Area() const override;
    double Perimeter() const override;
    string toString() const override;
};