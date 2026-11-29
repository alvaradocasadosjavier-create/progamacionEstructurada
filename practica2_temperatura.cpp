// Practica 2: Conversion de temperatura
#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    double numero, resultado;
    char letra;

    cout << "Escribe un numero, un espacio y una letra (f o c): ";
    cin >> numero >> letra;

    if (letra == 'f')
    {
        resultado = (5.0 / 9.0) * (numero - 32.0);
        cout << numero << " grados Fahrenheit son " << resultado << " grados Celsius" << endl;
    }
    else if (letra == 'c')
    {
        resultado = (9.0 / 5.0) * numero + 32.0;
        cout << numero << " grados Celsius son " << resultado << " grados Fahrenheit" << endl;
    }
    else
    {
        cout << "Los datos ingresados son incorrectos" << endl;
    }

    system("pause");
    return 0;
}
