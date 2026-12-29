// Lab_6_4.cpp
// Фляк Софія Романівна
// Лабораторна робота № 6.4
// Опрацювання та впорядкування одновимірних динамічних масивів.
// Варіант 11

#include <iostream>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "n = "; cin >> n;

    double* a = new double[n];
    for (int i = 0; i < n; i++)
        a[i] = rand() % 100 / 10.0;

    double prod = 1;
    for (int i = 0; i < n; i++)
        prod *= a[i];

    cout << "Добуток = " << prod << endl;

    delete[] a;
    cin.get();
    return 0;
}
