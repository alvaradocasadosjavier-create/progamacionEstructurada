// Practica 8: Oscilador armonico   x = A cos(t * raiz(k/m))
#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;

int main()
{
    double A, k, m, ti, tf, inc, t, x;

    cout << "Desplazamiento inicial A (cm): ";
    cin >> A;
    cout << "Constante del resorte k (N/m): ";
    cin >> k;
    cout << "Masa m (kg): ";
    cin >> m;
    cout << "Tiempo inicial: ";
    cin >> ti;
    cout << "Tiempo final: ";
    cin >> tf;
    cout << "Incremento: ";
    cin >> inc;

    cout << "t     x" << endl;
    for (t = ti; t <= tf; t = t + inc)
    {
        x = A * cos(t * sqrt(k / m));
        cout << t << "     " << x << endl;
    }

    system("pause");
    return 0;
}
