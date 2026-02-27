/*
Terence Keating
27/2/26
Desarrolle un algoritmo que lea un número y permita calcular e imprimir el doble de este número.
*/

#include <iostream>
using namespace std;

int main(){
    int num;

    cout << "Ingrese el número: ";
    cin >> num;

    int doble = num * 2;

    cout << "Doble del número: " << doble;

    return 0;
}