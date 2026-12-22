// Lab_05_1.cpp
// Сембратович Богдан Мирославович
// Лабораторна робота № 5.1
// Функції, що містять арифметичний вираз
// Варіант 16

#include <iostream>
#include <cmath>
using namespace std;

double h(const double a, const double b); // прототип

int main()
{
    double s, t;
    cout << "s = "; cin >> s;
    cout << "t = "; cin >> t;

    double result = (h(s*s, 1 + t) + h(1, s*t)) / (1 + h(s, t)*h(s, t));
    cout << "result = " << result << endl;

    return 0;
}

double h(const double a, const double b) // визначення
{
    return (a + b + a*a*b*b) / (a*a + b*b);
}
