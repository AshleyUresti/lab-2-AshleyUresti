#include <iostream>
using namespace std;

int main(){

    int n1;

    cout << "Ingrese un entero para mostrar si es par o impar: " << endl;
    cin >> n1;

    if(n1 % 2 == 0) {
        cout << n1 << " es par " << endl;
    } else {
        cout << n1 << " no es par " << endl;
    }

    return 0;
}