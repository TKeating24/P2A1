/*
Terence Keating
27/2/26
Realizar un algoritmo que permita calcular la raíz cuadrada de la mitad de la multiplicación de dos números. Además, calcular 
la raíz cúbica del triple de la cuarta parte de la suma del cuadrado del primer número más el cubo del segundo número.
*/

#include <iostream>
#include <cmath>
using namespace std;

int main(){
    double num1; 
    double num2;

    cout << "Ingrese el número: ";
    cin >> num1;
    cout << "Ingrese el número: ";
    cin >> num2;

    double raiz_cuad = sqrt(num1 * num2 / 2);
    double raiz_cubo = cbrt((sqrt(num1) + cbrt(num2)) / 4 * 3);

    cout << "La raíz cuadrada es: " << raiz_cuad << endl;
    cout << "La raíz cubo es: " << raiz_cubo << endl;
}