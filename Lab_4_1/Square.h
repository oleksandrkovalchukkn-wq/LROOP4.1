//////////////////////////////////////////////////////////////////////////////
// Square.h
// [УМОВА ВАРІАНТУ 18]: похідний клас Square (Квадрат), сторона зберігається у Figure::a
#pragma once
#include "Figure.h"

class Square : public Figure
{
public:
    Square(double side = 1.0);
    ~Square() override;

    double getSide() const { return a; }
    bool setSide(double side) { return setA(side); }

    double Area() const override;
    double Perimeter() const override;
    string toString() const override;
};