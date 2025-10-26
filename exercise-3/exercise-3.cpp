#include <iostream>
using namespace std;

int main(){

    int n;

    cout << "Ingrese un número de 5 dígitos: ";
    cin >> n;
    
    int d1 = n/10000; //primer dígito, se obtiene dividiendo entre 10000
    int d2 = (n/1000) % 10; //segundo dígito, se obtiene dividiendo entre 1000 y después usandp el operador %
    int d3 = (n/100) % 10; // tercer dígito
    int d4 = (n/10) % 10; // cuarto dígito
    int d5 = n % 10; // quinto dígito

    if(n < 10000 || n > 99999){
        cout << "Error, el número no es de 5 dígitos.";
        return 0;
    }

    cout << "Dígitos separados: " << d1 << " " << d2 << " " << d3 << " " << d4 << " " << d5 << " ";
    return 0;
}