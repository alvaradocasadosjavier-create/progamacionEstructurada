// Practica 6: Circuito RC   V = E(1 - e^(-t/RC))
#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;

int main()
{
    double E, R, C, tfinal, inc, t, V;

    cout << "Voltaje de la bateria E: ";
    cin >> E;
    cout << "Resistencia R: ";
    cin >> R;
    cout << "Capacitancia C: ";
    cin >> C;
    cout << "Tiempo final: ";
    cin >> tfinal;
    cout << "Incremento de tiempo: ";
    cin >> inc;

    cout << "t     V" << endl;
    for (t = 0; t <= tfinal; t = t + inc)
    {
        V = E * (1 - exp(-t / (R * C)));
        cout << t << "     " << V << endl;
    }

    system("pause");
    return 0;
}
