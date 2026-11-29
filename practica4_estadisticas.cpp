// Practica 4: Intervalos y estadisticas de voltaje
#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;

int contar(double v[][3], int filas, double inferior, double superior)
{
    int cuenta = 0;
    int i, j;
    for (i = 0; i < filas; i++)
        for (j = 0; j < 3; j++)
            if (v[i][j] != -1)
                if (v[i][j] >= inferior && v[i][j] < superior)
                    cuenta = cuenta + 1;
    return cuenta;
}

// a) minimo
double minimo(double v[][3], int filas)
{
    double min = 1000;
    int i, j;
    for (i = 0; i < filas; i++)
        for (j = 0; j < 3; j++)
            if (v[i][j] != -1 && v[i][j] < min)
                min = v[i][j];
    return min;
}

// b) maximo
double maximo(double v[][3], int filas)
{
    double max = -1000;
    int i, j;
    for (i = 0; i < filas; i++)
        for (j = 0; j < 3; j++)
            if (v[i][j] != -1 && v[i][j] > max)
                max = v[i][j];
    return max;
}

// c) promedio
double promedio(double v[][3], int filas)
{
    double suma = 0;
    int cantidad = 0;
    int i, j;
    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (v[i][j] != -1)
            {
                suma = suma + v[i][j];
                cantidad = cantidad + 1;
            }
        }
    }
    return suma / cantidad;
}

// d) desviacion estandar
double desviacion(double v[][3], int filas)
{
    double prom = promedio(v, filas);
    double suma = 0;
    int cantidad = 0;
    int i, j;
    for (i = 0; i < filas; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (v[i][j] != -1)
            {
                suma = suma + pow(v[i][j] - prom, 2);
                cantidad = cantidad + 1;
            }
        }
    }
    return sqrt(suma / cantidad);
}

int main()
{
    double voltajes[10][3];
    int n, filas, i, j;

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

    cout << "Voltaje minimo: " << minimo(voltajes, filas) << endl;
    cout << "Voltaje maximo: " << maximo(voltajes, filas) << endl;
    cout << "Voltaje promedio: " << promedio(voltajes, filas) << endl;
    cout << "Desviacion estandar: " << desviacion(voltajes, filas) << endl;

    system("pause");
    return 0;
}
