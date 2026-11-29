// Practica 5: Potencia con arreglos
#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;

int main()
{
    double resistance[5] = {16, 27, 39, 56, 81};
    double current[5];
    double power[5];
    double totalCorriente = 0, totalPotencia = 0;
    int i;

    for (i = 0; i < 5; i++)
    {
        cout << "Corriente " << i + 1 << ": ";
        cin >> current[i];
        power[i] = resistance[i] * pow(current[i], 2);
        totalCorriente = totalCorriente + current[i];
        totalPotencia = totalPotencia + power[i];
    }

    cout << "Resistencia  Corriente  Potencia" << endl;
    for (i = 0; i < 5; i++)
    {
        cout << resistance[i] << "  " << current[i] << "  " << power[i] << endl;
    }
    cout << "Total:  " << totalCorriente << "  " << totalPotencia << endl;

    system("pause");
    return 0;
}
