// Practica 7: Hidraulica   P = (rho * g * h) * k
#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    double rho = 1.94;
    double g = 32.2;
    double k = 1.0 / 144.0;
    double hi, hf, inc, h, P;

    cout << "Altura inicial hi: ";
    cin >> hi;
    cout << "Altura final hf: ";
    cin >> hf;
    cout << "Incremento: ";
    cin >> inc;

    cout << "h     P(psi)" << endl;
    for (h = hi; h <= hf; h = h + inc)
    {
        P = (rho * g * h) * k;
        cout << h << "     " << P;

        if (P < 60)
        {
            cout << "   PROBLEMA: presion muy baja";
        }
        if (P > 80)
        {
            cout << "   PROBLEMA: presion muy alta";
        }
        cout << endl;
    }

    system("pause");
    return 0;
}
