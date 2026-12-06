//////////////////////////////////////////////////////////////////////////////
// Ellipse.h
// [УМОВА ВАРІАНТУ 18]: похідний клас Ellipse (Еліпс)
// перша піввісь зберігається у Figure::a, друга – у власному полі b
#pragma once
#include "Figure.h"

class Ellipse : public Figure
{
private:
    double b; // друга піввісь еліпса

public:
    Ellipse(double aVal = 1.0, double bVal = 1.0);
    ~Ellipse() override;

    double getB() const { return b; }
    bool setB(double val);

    double Area() const override;
    double Perimeter() const override;
    string toString() const override;
};