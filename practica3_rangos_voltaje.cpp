// Practica 3: Conteo de rangos de voltaje
#include <iostream>
#include <cstdlib>
using namespace std;

// Cuenta los voltajes que son >= inferior y < superior
// Los voltajes -1 se ignoran (inciso c: -1 significa "no hay voltaje")
int contar(double v[][3], int filas, double inferior, double superior)
{
    int cuenta = 0;
    int i, j;

    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (v[i][j] != -1)
            {
                if (v[i][j] >= inferior && v[i][j] < superior)
                {
                    cuenta = cuenta + 1;
                }
            }
        }
    }
    return cuenta;
}

int main()
{
    double voltajes[10][3];
    int n, filas, i, j;

    // Inciso b: para no escribir los datos cada vez, el arreglo se puede
    // inicializar desde que se declara, por ejemplo:
    // double voltajes[2][3] = { {55, 65, 75}, {85, 95, 60} };

    cout << "Cuantos voltajes vas a escribir (multiplo de 3, maximo 30)? ";
    cin >> n;
    filas = n / 3;

    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << "Voltaje [" << i << "][" << j << "] (-1 si no hay voltaje): ";
            cin >> voltajes[i][j];
        }
    }

    cout << "Menores a 60: " << contar(voltajes, filas, -1000, 60) << endl;
    cout << "De 60 a menos de 70: " << contar(voltajes, filas, 60, 70) << endl;
    cout << "De 70 a menos de 80: " << contar(voltajes, filas, 70, 80) << endl;
    cout << "De 80 a menos de 90: " << contar(voltajes, filas, 80, 90) << endl;
    cout << "De 90 o mas: " << contar(voltajes, filas, 90, 1000) << endl;

    system("pause");
    return 0;
}
