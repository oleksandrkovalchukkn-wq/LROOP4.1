//////////////////////////////////////////////////////////////////////////////
// Circle.cpp
// реалізація методів похідного класу Circle
#include "Circle.h"
#include <sstream>
#include <iomanip>

Circle::Circle(double r) : Figure(r)
{}

Circle::~Circle()
{}

// Площа кола: S = PI * r^2
double Circle::Area() const
{
    return PI * a * a;
}

// Периметр (довжина кола): P = 2 * PI * r
double Circle::Perimeter() const
{
    return 2.0 * PI * a;
}

string Circle::toString() const
{
    stringstream ss;
    ss << fixed << setprecision(2) << "Circle (r = " << a << ")";
    return ss.str();
}