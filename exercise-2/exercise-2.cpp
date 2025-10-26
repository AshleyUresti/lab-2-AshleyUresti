#include <iostream>
using namespace std;

int main(){

    int n1, n2;

    cout << "Ingrese dos enteros: " << endl;
    cin >> n1 >> n2;

    if(n2 == 0){
        cout << "Error, no se puede dividir entre cero." << endl;
        return 0;
    }

    if(n1 % n2 == 0) {
        cout << n1 << " es un múltiplo de " << n2 << endl;
    } else {
        cout << n1 << " no es un múltiplo de " << n2 << endl;
    }

    return 0;
}