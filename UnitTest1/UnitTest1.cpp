//////////////////////////////////////////////////////////////////////////////
// UnitTest.cpp
// модульні тести для ЛР № 4.1 (Варіант 18 – Віртуальні функції та RTTI)
#include "pch.h"
#include "CppUnitTest.h"
#include <typeinfo>
#include "../Lab_4_1/Figure.h"
#include "../Lab_4_1/Figure.cpp"
#include "../Lab_4_1/Circle.h"
#include "../Lab_4_1/Circle.cpp"
#include "../Lab_4_1/Ellipse.h"
#include "../Lab_4_1/Ellipse.cpp"
#include "../Lab_4_1/Square.h"
#include "../Lab_4_1/Square.cpp"
#include "../Lab_4_1/Rectangle.h"
#include "../Lab_4_1/Rectangle.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab41
{
    TEST_CLASS(UnitTestLab41)
    {
    public:
        // Тестування поліморфного виклику Area() та Perimeter() через масив Figure*
        TEST_METHOD(TestPolymorphicAreaAndPerimeter)
        {
            Figure* arr[4];
            arr[0] = new Circle(2.0);          // S = 4*PI, P = 4*PI
            arr[1] = new Ellipse(3.0, 2.0);    // S = 6*PI
            arr[2] = new Square(5.0);          // S = 25, P = 20
            arr[3] = new Rectangle(4.0, 6.0);  // S = 24, P = 20

            Assert::AreEqual(PI * 4.0, arr[0]->Area(), 0.0001);
            Assert::AreEqual(PI * 4.0, arr[0]->Perimeter(), 0.0001);

            Assert::AreEqual(PI * 6.0, arr[1]->Area(), 0.0001);

            Assert::AreEqual(25.0, arr[2]->Area(), 0.0001);
            Assert::AreEqual(20.0, arr[2]->Perimeter(), 0.0001);

            Assert::AreEqual(24.0, arr[3]->Area(), 0.0001);
            Assert::AreEqual(20.0, arr[3]->Perimeter(), 0.0001);

            for (int i = 0; i < 4; i++)
                delete arr[i];
        }

        // Тестування визначення справжнього типу поліморфного об'єкта за допомогою RTTI
        TEST_METHOD(TestRTTITypeIdentification)
        {
            Figure* f1 = new Circle(3.0);
            Figure* f2 = new Rectangle(2.0, 5.0);

            Assert::IsTrue(typeid(*f1) == typeid(Circle));
            Assert::IsTrue(typeid(*f2) == typeid(Rectangle));
            Assert::IsTrue(dynamic_cast<Circle*>(f1) != nullptr);
            Assert::IsTrue(dynamic_cast<Square*>(f1) == nullptr);

            delete f1;
            delete f2;
        }
    };
}