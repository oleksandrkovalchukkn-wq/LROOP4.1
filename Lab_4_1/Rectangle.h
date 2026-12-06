//////////////////////////////////////////////////////////////////////////////
// Rectangle.h
// [УМОВА ВАРІАНТУ 18]: похідний клас Rectangle (Прямокутник)
// ширина зберігається у Figure::a, висота – у власному полі b
#pragma once
#include "Figure.h"

class Rectangle : public Figure
{
private:
    double b; // друга сторона (висота) прямокутника

public:
    Rectangle(double width = 1.0, double height = 1.0);
    ~Rectangle() override;

    double getB() const { return b; }
    bool setB(double val);

    double Area() const override;
    double Perimeter() const override;
    string toString() const override;
};