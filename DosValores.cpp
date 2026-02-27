/* 
Terence Keating
24 / 2 / 26
Desarrolle un algoritmo que calcule e imprima la multiplicación de dos valores.
*/

#include <iostream>
using namespace std;

int main(){
    int num1, num2, mult;

    cout << "Ingrese número 1: " ;
    cin >> num1;
    cout << "Ingrese número 2: ";
    cin >> num2;

    mult = num1 * num2;

    cout << mult << endl;
    cout << num1 << " multiplicado por " << num2 << " es igual a " << mult << endl;
    cout << num1 << " X " << num2 << " = " << mult << endl;

    return 0;
}