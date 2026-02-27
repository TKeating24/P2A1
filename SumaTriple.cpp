/*
Terence Keating
27/2/26
Hacer un pseudocódigo que permita calcular e imprimir el doble de la suma de dos números y el triple de la resta de esos mismos números.
*/

#include <iostream>
using namespace std;

int main(){
    int num1, num2;

    cout << "Ingrese el número: ";
    cin >> num1;
    cout << "Ingrese el número: ";
    cin >> num2;

    int doble = (num1 + num2) * 2;
    int triple = (num1 - num2) * 3;

    cout << "El doble de la suma es: " << doble << endl;
    cout << "El triple de la resta es: " << triple << endl;
}