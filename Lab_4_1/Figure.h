//////////////////////////////////////////////////////////////////////////////
// Figure.h
// [УМОВА ЛР 4.1]: абстрактний базовий клас Figure.
// Містить спільне для всіх фігур поле 'a' та чисті віртуальні функції (= 0).
#pragma once
#include <iostream>
#include <string>

using namespace std;

constexpr double PI = 3.14159265358979323846;

class Figure
{
protected:
    // [УМОВА ЛР 4.1]: спільне поле описане в абстрактному класі
    // (радіус для кола, сторона для квадрата, перша піввісь/сторона для еліпса/прямокутника)
    double a;

public:
    Figure(double aVal = 1.0);

    // Віртуальний деструктор (обов'язковий для коректного видалення через вказівник Figure*)
    virtual ~Figure();

    double getA() const { return a; }
    bool setA(double val);

    // [УМОВА ВАРІАНТУ 18]: чисті віртуальні функції (роблять клас абстрактним)
    virtual double Area() const = 0;      // обчислення площі
    virtual double Perimeter() const = 0; // обчислення периметра
    virtual string toString() const = 0;  // опис параметрів фігури
};