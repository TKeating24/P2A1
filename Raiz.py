# Terence Keating
# 27/2/26
# Realizar un algoritmo que permita calcular la raíz cuadrada de la mitad de la multiplicación de dos números. Además, 
# calcular la raíz cúbica del triple de la cuarta parte de la suma del cuadrado del primer número más el cubo del segundo número.

num1 = float(input("Digite Número 1: "))
num2 = float(input("Digite Número 2: "))

raiz_cuad = (num1 * num2 / 2) ** 2
raiz_cubo = ((num1**2 + num2**3) / 4 * 3) ** 3

print("La raíz cuadrada es: ", raiz_cuad)
print("La raíz cubo es: ", raiz_cubo)