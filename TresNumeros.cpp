/*
Terence Keating
24/2/26
Realizar un algoritmo que lea tres números, calcule e imprima la suma y el producto de esos números.
*/

#include <iostream>
using namespace std;

int main(){
    int num1, num2, num3;

    cout << "Ingrese número 1: " << endl;
    cin >> num1;
    cout << "Ingrese número 2: " << endl;
    cin >> num2;
    cout << "Ingrese número 3: " << endl;
    cin >> num3;

    int sum = num1 + num2 + num3;
    int pdto = num1 * num2 * num3;

    cout << "Suma de los 3 números: " << sum << endl;
    cout << "Producto de los 3 números: " << pdto << endl;

    return 0;
}