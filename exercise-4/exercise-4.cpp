#include <iostream>
using namespace std;

int main(){
    int n1, n2, n3;
    cout << "Ingrese 3 enteros diferentes: " << endl;
    //leer los tres números
    cin>> n1 >> n2 >> n3;

    //encontrar el número mayor
    int mayor, menor, medio;
    if(n1 > n2 && n1 > n3)
        mayor = n1;
    else if(n2 > n1 && n2 > n3)
        mayor = n2;
    else
        mayor = n3;

    //encontrar el número menor
    if(n1 < n2 && n1 < n3)
        menor = n1;
    else if(n2 < n1 && n2 < n3)
        menor = n2;
    else
        menor = n3;

    //el número medio será el que no es ni mayor ni menor
    if(n1 != mayor && n1 != menor)
        medio = n1;
    else if(n2 != mayor && n2 != menor)
        medio = n2;
    else
        medio = n3;

    cout << "El número del medio es: " << medio;

    return 0;
}   