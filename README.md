# Comparador de 4 bits

Proyecto desarrollado para la asignatura ISF-215 Hardware Digital de la Universidad de Valparaíso.

Este módulo compara dos números binarios de 4 bits, llamados A y B, y determina si A es mayor, igual o menor que B. El resultado se muestra mediante tres LEDs y también en el Monitor Serial de Tinkercad.

## Funcionamiento

El sistema utiliza 8 switches como entradas digitales:

- A0, A1, A2, A3 para el número A.
- B0, B1, B2, B3 para el número B.

El código calcula el valor decimal de cada número y realiza la comparación.

## Salidas

| Salida | Condición |
|---|---|
| MAYOR | A > B |
| IGUAL | A = B |
| MENOR | A < B |

## Pruebas realizadas

| A | B | Resultado |
|---|---|---|
| 0000 | 0000 | A es igual a B |
| 0001 | 0000 | A es mayor que B |
| 0000 | 0001 | A es menor que B |
| 1010 | 0111 | A es mayor que B |

## Archivos del repositorio

- Comparador_4bits.ino: código utilizado en Tinkercad.
- simulacion_Tinkercad.txt: enlace de la simulación en Tinkercad.
- captura_circuito.png: imagen del circuito funcionando.
- video_demostracion.mp4 o enlace al video demostrativo.

## Simulación

La simulación fue realizada en Tinkercad usando Arduino UNO, switches, LEDs y resistencias.