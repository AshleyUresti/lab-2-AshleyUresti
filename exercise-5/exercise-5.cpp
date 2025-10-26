#include <iostream>
#include <cmath> // para poder usar potencias con pow()
using namespace std;

int main() {

    //se coloca la estructura que se solicita
    cout << "***********" << endl;
    cout << "x  f(x)" << endl;
    cout << "***********" << endl;

    //se indica cuántas veces se repetirá el bucle, asignándo el valor de x, yendo desde 0 hasta 5
    for (int x = 0; x <= 5; x++) {
        //se coloca la operación que se estará repitiendo
        int fx = pow(x, 3) - pow(x, 2) + 5;
        //se muestra el valor de x, seguido de 3 espacio para después mostrar el resultado que almacena fx
        cout << x << "  " << fx << endl;
    }

    //se muestra como adorno
    cout << "***********" << endl;
    return 0;
}
