// Practica 1: Radar
#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    double fe = 20000000000;   // frecuencia emitida: 2 x 10^10
    double fr, v;

    cout << "Escribe la frecuencia recibida fr: ";
    cin >> fr;

    v = 668500000 * ((fr - fe) / (fr + fe));   // 6.685 x 10^8

    cout << "La velocidad es: " << v << " mph" << endl;

    system("pause");
    return 0;
}
