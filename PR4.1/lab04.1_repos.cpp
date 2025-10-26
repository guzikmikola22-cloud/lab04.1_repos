// Lab_04_1.cpp
// <Гузик Микола>
// Лабораторна робота № 4.1
// Цикли.
// Варіант 15

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int k, N, i;
    double P;

    cout << "k = "; cin >> k;
    cout << "N = "; cin >> N;

    // 1. while
    P = 1;
    i = k;
    while (i <= N)
    {
        P *= (pow(i, 2) / pow(N, 2)) * cos(pow(N, 2) / pow(i, 2));
        i++;
    }
    cout << "while: " << P << endl;

    // 2. do...while
    P = 1;
    i = k;
    do
    {
        P *= (pow(i, 2) / pow(N, 2)) * cos(pow(N, 2) / pow(i, 2));
        i++;
    } while (i <= N);
    cout << "do-while: " << P << endl;

    // 3. for (зростаючий)
    P = 1;
    for (i = k; i <= N; i++)
    {
        P *= (pow(i, 2) / pow(N, 2)) * cos(pow(N, 2) / pow(i, 2));
    }
    cout << "for (i++) : " << P << endl;

    // 4. for (спадний)
    P = 1;
    for (i = N; i >= k; i--)
    {
        P *= (pow(i, 2) / pow(N, 2)) * cos(pow(N, 2) / pow(i, 2));
    }
    cout << "for (i--) : " << P << endl;

    return 0;
}
