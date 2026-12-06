//////////////////////////////////////////////////////////////////////////////
// Figure.cpp
// реалізація методів базового абстрактного класу Figure
#include "Figure.h"

Figure::Figure(double aVal) : a(1.0)
{
    if (!setA(aVal))
    {
        a = 1.0;
    }
}

Figure::~Figure()
{}

// Перевірка коректності лінійного розміру (має бути строго додатним)
bool Figure::setA(double val)
{
    if (val <= 0.0)
    {
        cerr << "Error: Dimension 'a' must be greater than 0!" << endl;
        return false;
    }
    a = val;
    return true;
}