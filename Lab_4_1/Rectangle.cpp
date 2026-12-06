//////////////////////////////////////////////////////////////////////////////
// Rectangle.cpp
// реалізація методів похідного класу Rectangle
#include "Rectangle.h"
#include <sstream>
#include <iomanip>

Rectangle::Rectangle(double width, double height) : Figure(width), b(1.0)
{
    if (!setB(height))
    {
        b = 1.0;
    }
}

Rectangle::~Rectangle()
{}

bool Rectangle::setB(double val)
{
    if (val <= 0.0)
    {
        cerr << "Error: Side 'b' must be greater than 0!" << endl;
        return false;
    }
    b = val;
    return true;
}

// Площа прямокутника: S = a * b
double Rectangle::Area() const
{
    return a * b;
}

// Периметр прямокутника: P = 2 * (a + b)
double Rectangle::Perimeter() const
{
    return 2.0 * (a + b);
}

string Rectangle::toString() const
{
    stringstream ss;
    ss << fixed << setprecision(2) << "Rectangle (a = " << a << ", b = " << b << ")";
    return ss.str();
}