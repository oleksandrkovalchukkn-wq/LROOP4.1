//////////////////////////////////////////////////////////////////////////////
// Лабораторна робота № 4.1 (Варіант 18)
// Source.cpp – демонстрація поліморфізму через масив Figure* та RTTI (typeid)
#include <iostream>
#include <iomanip>
#include <typeinfo>
#define NOGDI
#include <windows.h>
#include "Circle.h"
#include "Ellipse.h"
#include "Square.h"
#include "Rectangle.h"

using namespace std;

const int MAX_FIGURES = 20;

// [УМОВА ЛР 4.1]: поліморфний обхід масиву вказівників на базовий клас
// із визначенням справжнього типу кожного об'єкта через RTTI (typeid)
void printAllFigures(Figure* arr[], int count)
{
    if (count == 0)
    {
        cout << "\nСписок фігур порожній." << endl;
        return;
    }

    cout << "\n================ ПОЛІМОРФНИЙ МАСИВ (Figure*) ================" << endl;
    cout << fixed << setprecision(2);
    for (int i = 0; i < count; i++)
    {
        cout << "[" << i << "] RTTI тип: " << typeid(*arr[i]).name() << endl;
        cout << "    Параметри: " << arr[i]->toString() << endl;
        cout << "    Площа:     " << arr[i]->Area()
            << " | Периметр: " << arr[i]->Perimeter() << endl;
    }
    cout << "=============================================================" << endl;
}

// Додавання нової фігури з клавіатури до масиву вказівників Figure*
void addCustomFigure(Figure* arr[], int& count)
{
    if (count >= MAX_FIGURES)
    {
        cout << "Досягнуто максимальної кількості фігур (" << MAX_FIGURES << ")!" << endl;
        return;
    }

    int type;
    cout << "\nОберіть тип фігури для додавання:" << endl;
    cout << " 1 - Коло (Circle)" << endl;
    cout << " 2 - Еліпс (Ellipse)" << endl;
    cout << " 3 - Квадрат (Square)" << endl;
    cout << " 4 - Прямокутник (Rectangle)" << endl;
    cout << "Ваш вибір: ";
    cin >> type;

    double a, b;
    switch (type)
    {
    case 1:
        cout << "Введіть радіус r (> 0): ";
        cin >> a;
        if (a <= 0) { cout << "Некоректний радіус!" << endl; return; }
        arr[count++] = new Circle(a);
        break;

    case 2:
        cout << "Введіть півосі a та b (> 0): ";
        cin >> a >> b;
        if (a <= 0 || b <= 0) { cout << "Некоректні півосі!" << endl; return; }
        arr[count++] = new Ellipse(a, b);
        break;

    case 3:
        cout << "Введіть сторону квадрата a (> 0): ";
        cin >> a;
        if (a <= 0) { cout << "Некоректна сторона!" << endl; return; }
        arr[count++] = new Square(a);
        break;

    case 4:
        cout << "Введіть сторони прямокутника a та b (> 0): ";
        cin >> a >> b;
        if (a <= 0 || b <= 0) { cout << "Некоректні сторони!" << endl; return; }
        arr[count++] = new Rectangle(a, b);
        break;

    default:
        cout << "Невідомий тип фігури!" << endl;
        return;
    }

    cout << "Додано! Справжній тип (RTTI): " << typeid(*arr[count - 1]).name()
        << " | Площа = " << fixed << setprecision(2) << arr[count - 1]->Area()
        << ", Периметр = " << arr[count - 1]->Perimeter() << endl;
}

// Зведена статистика (сумарна площа, найбільша фігура, підрахунок типів через dynamic_cast)
void showStatistics(Figure* arr[], int count)
{
    if (count == 0)
    {
        cout << "\nНемає фігур для аналізу." << endl;
        return;
    }

    double totalArea = 0.0;
    int maxAreaIdx = 0;
    int cCount = 0, eCount = 0, sCount = 0, rCount = 0;

    for (int i = 0; i < count; i++)
    {
        totalArea += arr[i]->Area();
        if (arr[i]->Area() > arr[maxAreaIdx]->Area())
            maxAreaIdx = i;

        // Додаткова демонстрація RTTI через dynamic_cast
        if (dynamic_cast<Circle*>(arr[i]))         cCount++;
        else if (dynamic_cast<Ellipse*>(arr[i]))   eCount++;
        else if (dynamic_cast<Square*>(arr[i]))    sCount++;
        else if (dynamic_cast<Rectangle*>(arr[i])) rCount++;
    }

    cout << fixed << setprecision(2);
    cout << "\n--- Статистика масиву фігур ---" << endl;
    cout << "Всього фігур: " << count
        << " (Circle: " << cCount << ", Ellipse: " << eCount
        << ", Square: " << sCount << ", Rectangle: " << rCount << ")" << endl;
    cout << "Сумарна площа всіх фігур: " << totalArea << endl;
    cout << "Найбільша за площею: [" << maxAreaIdx << "] "
        << typeid(*arr[maxAreaIdx]).name() << " -> " << arr[maxAreaIdx]->toString()
        << " (S = " << arr[maxAreaIdx]->Area() << ")" << endl;
}

int showMenu()
{
    int choice;
    cout << "\n================ МЕНЮ (ЛР 4.1 – ФІГУРИ) ================" << endl;
    cout << " 1 - Вивести всі фігури (RTTI тип, площа, периметр)" << endl;
    cout << " 2 - Додати власну фігуру в масив Figure*" << endl;
    cout << " 3 - Видалити фігуру за індексом" << endl;
    cout << " 4 - Показати статистику (сумарна площа + dynamic_cast)" << endl;
    cout << " 0 - Вихід" << endl;
    cout << "========================================================" << endl;
    cout << "Ваш вибір: ";
    cin >> choice;
    return choice;
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // [УМОВА ВАРІАНТУ 18]: масив вказівників на абстрактний базовий клас Figure
    Figure* figures[MAX_FIGURES] = { nullptr };
    int count = 0;

    // Присвоєння адрес об'єктів усіх 4 похідних класів
    figures[count++] = new Circle(5.0);
    figures[count++] = new Ellipse(6.0, 4.0);
    figures[count++] = new Square(4.5);
    figures[count++] = new Rectangle(3.0, 7.0);

    // Одразу показуємо базову перевірку поліморфного масиву та RTTI
    printAllFigures(figures, count);

    int choice;
    do
    {
        choice = showMenu();
        switch (choice)
        {
        case 1:
            printAllFigures(figures, count);
            break;

        case 2:
            addCustomFigure(figures, count);
            break;

        case 3:
        {
            int idx;
            cout << "Введіть індекс фігури для видалення (0.." << count - 1 << "): ";
            cin >> idx;
            if (idx >= 0 && idx < count)
            {
                delete figures[idx]; // викликається віртуальний деструктор
                for (int i = idx + 1; i < count; i++)
                    figures[i - 1] = figures[i];
                figures[--count] = nullptr;
                cout << "Фігуру видалено." << endl;
            }
            else
            {
                cout << "Невірний індекс!" << endl;
            }
            break;
        }

        case 4:
            showStatistics(figures, count);
            break;

        case 0:
            cout << "Звільнення пам'яті та вихід..." << endl;
            break;

        default:
            cout << "Некоректний вибір!" << endl;
        }
    } while (choice != 0);

    // Поліморфне звільнення пам'яті
    for (int i = 0; i < count; i++)
    {
        delete figures[i];
    }

    return 0;
}