# Terence Keating
# 25/2/26
# Hacer un algoritmo al que se le ingrese un 
# número e imprima el cuadrado y el cubo del número. Así mismo, la raíz cuadrada y la raíz cúbica del mismo número.

num = int(input("Ingrese número: "))

cuad = num ** 2
cubo = num ** 3
raiz_cuad = num ** 0.5
raiz_cubo = num ** (1/3)

print("Cuadrado del número: ", cuad)
print("Cubo del número: ", cubo)
print("Raiz cuadrado del número: ", raiz_cuad)
print("Raiz cubo del número: ", raiz_cubo)