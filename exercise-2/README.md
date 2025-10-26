# Ejercicio de laboratorio 2 – Múltiplos

## Descripción

Escriba un programa que lea en dos números enteros y determine e imprima si el primero es un múltiplo del segundo. [Sugerencia: use el operador de módulo.]

```cmd
Ingrese dos enteros: 22 8
22 no es un múltiplo de 8
```

## Contesta las siguientes preguntas

1. ¿Se puede utilizar el operador de módulo con operandos no enteros? 
   No, sale un error ya que el operador % solo sirve para enteros. 
   
   ¿Se puede usar con números negativos? 
   Sí, y una obersavación es que la salida queda con el símbolo de n1.  
   
   Supongamos que el usuario ha introducido los siguientes conjuntos de números. Para cada serie, ¿qué produce en la tercera columna? Si hay un error, explique por qué.

   | Entero 1 | Entero 2 | Expresión        | Salida                                  |
   | -------- | -------- | ---------------- | --------------------------------------- |
   | 73       | 22       | cout << 73 % 22; | "73 no es un múltiplo de 22"            |
   | 0        | 100      | cout << 0 % 100; | "0 es un múltiplo de 100"               |
   | 100      | 0        | cout << 100 % 0; | "Error, no se puede dividir entre cero" |
   | -3       | 3        | cout << -3 % 3;  | "-3 es un  múltiplo de 3"               |
   | 9        | 4.5      | cout << 9 % 4.5; | "9 no es un múltiplo de 4"              |
   | 16       | 2        | cout << 16 % 2;  | "16 es un múltiplo de 2"                |

2. ¿Qué pasa si colocamos un punto y coma (;) después del final de la expresión de condición de una declaración if?
   El compilador interpreta que "if" finalizó, por lo que el resto no se ejecutará.
3. Modifique el programa para determinar si un número ingresado es par o impar. [Nota: Ahora, el usuario necesita ingresar solo un número.]
![imagen](e2-evidencia-2.png)

## ✅ Resultado

(Añadir captura de pantalla del resultado de la ejecución)
![imagen](e2-evidencia-1.png)