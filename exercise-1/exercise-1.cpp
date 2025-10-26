#include <iostream>
using namespace std;

int main() {
    int num1, num2, num3;

    cout << "Ingrese el primer entero: " << endl;
    cin >> num1; //se lee el primer número
    
    cout << "Ingrese el segundo entero: " << endl;
    cin >> num2; //se lee el segundo número
    
    cout << "Ingrese el tercer entero: " << endl;
    cin >> num3; //se lee el tercer número

    int suma = num1 + num2 + num3;
    int promedio = suma / 3;
    int producto = num1 * num2 * num3;

    int menor = num1;
    if (num2 < menor) menor = num2;
    if (num3 < menor) menor = num3;

    int mayor = num1;
    if(num2 > mayor) mayor = num2;
    if(num3 > mayor) mayor = num3;

    cout << "La suma es: " << suma << endl;
    cout << "El promedio es: " << promedio << endl;
    cout << "El producto es: " << producto << endl;
    cout << "El número menor es: " << menor << endl;
    cout << "El número mayor es: " << mayor << endl;

    return 0;
}