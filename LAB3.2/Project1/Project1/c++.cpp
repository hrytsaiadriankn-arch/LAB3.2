// LAB3.2.cpp
// Грицай Адріан Васильович
// Лабораторна робота № 3.2
// Розгалуження, задане формулою: функція з параметрами.
// Варіант 14
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, x;
    double F1, F2;

    cout << "Vvedit znachennya a, b, c, x: ";
    cin >> a >> b >> c >> x;

    //1) Скорочена форма розгалуження
    F1 = (x + c < 0 && a != 0) ? (-a * pow(x, 2) - b) :
        ((x + c > 0 && a == 0) ? ((x - a) / (x - c)) :
            (x / c + c / x));

    //2) Повна форма розгалуження
    if (x + c < 0 && a != 0)
        F2 = -a * pow(x, 2) - b;
    else if (x + c > 0 && a == 0)
        F2 = (x - a) / (x - c);
    else
        F2 = x / c + c / x;

    //Вивід результатів
    cout << "\nRezultat (skorochena forma): F1 = " << F1 << endl;
    cout << "Rezultat (povna forma):     F2 = " << F2 << endl;

    return 0;
}
