/*
Terence Keating
25/2/26
Hacer un algoritmo al que se le ingrese un 
número e imprima el cuadrado y el cubo del número. Así mismo, la raíz cuadrada y la raíz cúbica del mismo número.
*/
#include <iostream>
#include <cmath>
using namespace std;

int main(){
    int num;

    cout << "Ingrese número: ";
    cin >> num;

    int cuad = num * num;
    int cubo = cuad * num;
    double raiz_cuad = sqrt(num);
    double raiz_cubo = cbrt(num);

    cout << "Cuadrado del número: " << cuad << endl;
    cout << "Cubo del número: " << cubo << endl;
    cout << "Raiz cuadada del número: " << raiz_cuad << endl;
    cout << "Raiz cubo del número: " << raiz_cubo << endl;

    return 0;
}