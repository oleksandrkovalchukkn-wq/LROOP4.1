//////////////////////////////////////////////////////////////////////////////
// Square.cpp
// реалізація методів похідного класу Square
#include "Square.h"
#include <sstream>
#include <iomanip>

Square::Square(double side) : Figure(side)
{}

Square::~Square()
{}

// Площа квадрата: S = a^2
double Square::Area() const
{
    return a * a;
}

// Периметр квадрата: P = 4 * a
double Square::Perimeter() const
{
    return 4.0 * a;
}

string Square::toString() const
{
    stringstream ss;
    ss << fixed << setprecision(2) << "Square (a = " << a << ")";
    return ss.str();
}