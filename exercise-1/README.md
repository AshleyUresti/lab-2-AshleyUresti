# Ejercicio de laboratorio 1: Suma, Promedio, Máximo y Mínimo

## Descripción

Escriba un programa que lea tres números enteros del teclado e imprima la suma, el promedio, el producto, el más pequeño y el más grande de estos números. El diálogo de la pantalla debería aparecer de la siguiente manera:

```cmd
Ingrese tres enteros diferentes: 13 27 14
La suma is 54
El promedio es 18
El producto es 4914
El más pequeño es 13
El más grande es 27
```

## Contesta las siguientes preguntas

1. Modifique su solución para usar tres declaraciones cin separadas en lugar de una. Escribe un mensaje separado para cada cin.
![imagen](e1-evidencia-1.png)

2. ¿Importa si se usa < o <= al hacer comparaciones para determinar el número entero más pequeño? ¿Cuál usaste y por qué?
En este ejercicio no importa mucho si se usa "<=" o solo "<", ya que se pide ingresar enteros distintos, y se use cuál se use, en ambos casos se actualiza el valor de "menor". Usé "<" porque me pareció más práctico.

3. En el programa, probablemente usó una variable double o float para almacenar el promedio. Cambie el tipo de esa variable a entero. ¿El resultado es diferente de lo que observó anteriormente?
Sí es diferente, ya que con "int" se pierden los decimales, mientras que float y double lo muestran completo.

## ✅ Resultado

(Añadir captura de pantalla del resultado de la ejecución)
![imagen](e1-evidencia-2.png)