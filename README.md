# Laboratorio 10 - Sintaxis en C

Repositorio correspondiente al **Laboratorio 10 del curso Sistemas Computacionales**.

Este laboratorio contiene cinco ejercicios desarrollados en lenguaje C. Cada ejercicio responde a una pregunta distinta del laboratorio y permite practicar conceptos fundamentales como operaciones a nivel de bits, punteros, memoria dinámica, listas enlazadas, matrices dinámicas y lectura binaria de archivos.

---

## Integrante

- Ronal Jesus Condor Blas

## Curso

- Sistemas Computacionales
- Laboratorio 10
- Ciclo 2026-1

---

## Objetivo general

El objetivo de este laboratorio es reforzar el uso de sintaxis en C mediante ejercicios prácticos relacionados con:

- Manipulación de bits.
- Aritmética de punteros.
- Memoria dinámica.
- Structs.
- Listas enlazadas.
- Matrices dinámicas.
- Entrada y salida estándar.
- Lectura binaria de archivos.
- Representación hexadecimal y ASCII.

Cada archivo `.c` corresponde a un ejercicio específico del laboratorio.

---

# Estructura del repositorio

| Archivo | Ejercicio | Descripción |
|---|---|---|
| `rgb_pack.c` | Ejercicio 1 | Empaqueta y desempaqueta colores RGBA usando operadores a nivel de bits. |
| `rle.c` | Ejercicio 2 | Comprime cadenas de texto mediante el algoritmo Run-Length Encoding usando punteros. |
| `historial.c` | Ejercicio 3 | Simula un historial de comandos usando lista enlazada simple y memoria dinámica. |
| `magico.c` | Ejercicio 4 | Valida si una matriz dinámica `N x N` es un cuadrado mágico. |
| `minihexdump.c` | Ejercicio 5 | Implementa un visor hexadecimal simple de archivos. |
| `archivo1.txt` | Ejercicio 5 | Archivo de prueba para el mini hexdump. Contiene `Hola mundo`. |
| `archivo2.txt` | Ejercicio 5 | Archivo de prueba para el mini hexdump. Contiene `ABC123`. |
| `archivo3.txt` | Ejercicio 5 | Archivo de prueba para el mini hexdump. Contiene `UTEC`. |
| `archivo4.txt` | Ejercicio 5 | Archivo de prueba para el mini hexdump. Contiene `C lenguaje`. |
| `archivo5.txt` | Ejercicio 5 | Archivo de prueba para el mini hexdump. Contiene `1234567890`. |
| `historial.txt` | Ejercicio 3 | Archivo generado por `historial.c` al finalizar el programa. |
| `10L. IntroductionC_Condor.docx` | Informe | Documento del laboratorio con tablas, resultados y anexos. |
| Archivos `.exe` | Ejecutables | Programas compilados en Windows. |

---

# Requisitos para ejecutar los programas

Para compilar y ejecutar los archivos se requiere:

- Visual Studio Code o cualquier editor de código.
- Compilador GCC instalado.
- Terminal PowerShell, CMD, Git Bash o equivalente.

En Windows, los comandos de ejecución suelen usar:

```bash
.\programa.exe
```

También puede funcionar:

```bash
./programa.exe
```

dependiendo de la terminal usada.

---

# Ejercicio 1: Empaquetar y desempaquetar colores RGB-A

## Archivo correspondiente

```txt
rgb_pack.c
```

## Descripción

Este programa solicita al usuario cuatro valores:

```txt
R = Rojo
G = Verde
B = Azul
A = Alfa / transparencia
```

Cada valor debe estar en el rango de `0` a `255`.

El objetivo es empaquetar los cuatro valores dentro de una sola variable de 32 bits. Cada canal ocupa 8 bits:

```txt
R = 8 bits
G = 8 bits
B = 8 bits
A = 8 bits

Total = 32 bits
```

La distribución usada en el programa es:

```txt
Bits 31 - 24 : R
Bits 23 - 16 : G
Bits 15 -  8 : B
Bits  7 -  0 : A
```

## Conceptos aplicados

- Operadores a nivel de bits.
- Desplazamiento hacia la izquierda `<<`.
- Desplazamiento hacia la derecha `>>`.
- Operador OR bit a bit `|`.
- Máscara `0xFF`.
- Tipo `uint8_t`.
- Tipo `uint32_t`.
- Validación de entrada entre `0` y `255`.

## Cómo compilar

```bash
gcc rgb_pack.c -o rgb_pack
```

## Cómo ejecutar

```bash
.\rgb_pack.exe
```

## Ejemplo de entrada

```txt
Ingrese R: 255
Ingrese G: 128
Ingrese B: 0
Ingrese A: 255
```

## Salida esperada

```txt
Valor empaquetado: 4286578943
Desempaquetado: R=255, G=128, B=0, A=255
```

## Interpretación

El programa convierte los valores `R`, `G`, `B` y `A` en un único número entero de 32 bits. Luego realiza el proceso inverso para recuperar los valores originales. Esto demuestra cómo se pueden almacenar múltiples datos pequeños dentro de una sola variable usando operaciones binarias.

---

# Ejercicio 2: Compresor de texto RLE

## Archivo correspondiente

```txt
rle.c
```

## Descripción

Este programa implementa el algoritmo **Run-Length Encoding**, conocido como **RLE**.

RLE comprime una cadena reemplazando secuencias consecutivas del mismo carácter por el carácter seguido de la cantidad de veces que se repite.

Por ejemplo:

```txt
AAAAABBBCC
```

se transforma en:

```txt
A5B3C2
```

## Conceptos aplicados

- Aritmética de punteros.
- Recorrido de cadenas usando `*ptr` y `ptr++`.
- Argumentos por terminal mediante `argc` y `argv`.
- Memoria dinámica con `malloc`.
- Liberación de memoria con `free`.
- Manejo del terminador nulo `\0`.
- Uso de `strlen` y `sprintf`.

## Cómo compilar

```bash
gcc rle.c -o rle
```

## Cómo ejecutar

```bash
.\rle.exe "AAAAABBBCC"
```

## Salida esperada

```txt
Cadena comprimida: A5B3C2
```

## Otros ejemplos

```bash
.\rle.exe "HHHHOOOLAA"
```

Salida:

```txt
Cadena comprimida: H4O3L1A2
```

```bash
.\rle.exe "AABBCCDDEE"
```

Salida:

```txt
Cadena comprimida: A2B2C2D2E2
```

## Interpretación

El programa recorre la cadena carácter por carácter usando punteros. Cuando detecta caracteres repetidos consecutivos, los cuenta y escribe en una nueva cadena dinámica el carácter junto con su frecuencia. Al final libera la memoria reservada.

---

# Ejercicio 3: Historial de comandos con lista enlazada

## Archivo correspondiente

```txt
historial.c
```

## Descripción

Este programa simula un historial de comandos usando una **lista enlazada simple**.

El usuario puede ingresar palabras o frases. Cada entrada se guarda en un nodo creado dinámicamente. Cada nodo contiene:

```txt
1. El texto ingresado.
2. Un puntero hacia el siguiente nodo.
```

Cada nuevo nodo se agrega al inicio de la lista. Por eso, cuando se muestra el historial, las palabras aparecen en orden inverso al orden en que fueron ingresadas.

## Comandos internos del programa

| Comando | Acción |
|---|---|
| `historial` | Muestra todas las palabras o frases guardadas. |
| `salir` | Guarda el historial en un archivo `.txt`, libera memoria y termina el programa. |

## Conceptos aplicados

- `struct`.
- Lista enlazada simple.
- Punteros.
- Memoria dinámica con `malloc`.
- Liberación de memoria con `free`.
- Entrada de texto con `fgets`.
- Comparación de cadenas con `strcmp`.
- Copia de cadenas con `strcpy`.
- Eliminación del salto de línea con `strcspn`.
- Escritura de archivos con `FILE`, `fopen`, `fprintf` y `fclose`.

## Cómo compilar

```bash
gcc historial.c -o historial
```

## Cómo ejecutar

```bash
.\historial.exe
```

## Ejemplo de uso

Entrada:

```txt
hola
mundo
me
llamo
ronal
historial
salir
```

Salida esperada:

```txt
Historial de comandos:
- ronal
- llamo
- me
- mundo
- hola

Historial guardado correctamente en historial.txt
Memoria liberada. Programa finalizado.
```

## Archivo generado

Al escribir `salir`, el programa genera un archivo llamado:

```txt
historial.txt
```

Ese archivo contiene el historial guardado en el mismo orden en que se muestra en pantalla.

## Validación con Valgrind - Ejercicio 3

El programa `historial.c` fue probado en Ubuntu/WSL usando:

```bash
valgrind --leak-check=full ./historial
```

**Resultado de la validación con Valgrind:**

<div align="center">
  <img src="image.png" alt="Valgrind - Ejecución del programa historial" width="800" />
</div>

<div align="center">
  <img src="image-1.png" alt="Valgrind - Reporte de memoria sin fugas" width="800" />
</div>

## Interpretación

El programa demuestra cómo crear nodos dinámicamente, enlazarlos entre sí y recorrerlos. También muestra la importancia de liberar memoria al finalizar el programa para evitar fugas de memoria.

---

# Ejercicio 4: Validador de cuadrados mágicos

## Archivo correspondiente

```txt
magico.c
```

## Descripción

Este programa valida si una matriz cuadrada `N x N` es un **cuadrado mágico**.

Un cuadrado mágico es una matriz donde la suma de:

- Todas las filas.
- Todas las columnas.
- La diagonal principal.
- La diagonal secundaria.

da el mismo resultado.

El programa pide al usuario la dimensión `N`, crea una matriz dinámica, solicita los valores y luego verifica si cumple la condición de cuadrado mágico.

## Conceptos aplicados

- Punteros dobles `int**`.
- Matrices dinámicas.
- Reserva de memoria con `malloc`.
- Liberación de memoria con `free`.
- Recorrido de filas.
- Recorrido de columnas.
- Recorrido de diagonales.
- Validación de resultados.

## Cómo compilar

```bash
gcc magico.c -o magico
```

## Cómo ejecutar

```bash
.\magico.exe
```

## Ejemplo de matriz mágica

Entrada:

```txt
Ingrese la dimension N de la matriz: 3

2 7 6
9 5 1
4 3 8
```

Salida esperada:

```txt
Es un cuadrado magico. Suma constante: 15
```

## Explicación del ejemplo

Matriz:

```txt
2 7 6
9 5 1
4 3 8
```

Filas:

```txt
2 + 7 + 6 = 15
9 + 5 + 1 = 15
4 + 3 + 8 = 15
```

Columnas:

```txt
2 + 9 + 4 = 15
7 + 5 + 3 = 15
6 + 1 + 8 = 15
```

Diagonales:

```txt
2 + 5 + 8 = 15
6 + 5 + 4 = 15
```

Como todas las sumas son iguales, la matriz es mágica.

## Ejemplo de matriz no mágica

Entrada:

```txt
Ingrese la dimension N de la matriz: 3

1 2 3
4 5 6
7 8 9
```

Salida esperada:

```txt
No es un cuadrado magico. Resultado: N
```

## Interpretación

El programa usa memoria dinámica para crear una matriz cuyo tamaño se define durante la ejecución. Luego calcula las sumas de filas, columnas y diagonales. Si todas coinciden, se considera un cuadrado mágico.

---

# Ejercicio 5: Visor hexadecimal de archivos o Mini Hexdump

## Archivo correspondiente

```txt
minihexdump.c
```

## Descripción

Este programa implementa una versión simplificada del comando `xxd` o `hexdump`.

El programa recibe el nombre de un archivo como argumento, lo abre en modo binario y lee su contenido en bloques de 16 bytes.

Por cada línea imprime:

```txt
1. El desplazamiento de memoria en formato hexadecimal.
2. Los bytes leídos en formato hexadecimal.
3. La representación ASCII de esos bytes.
```

Si un byte no es imprimible, se muestra un punto `.`.

## Conceptos aplicados

- Argumentos por terminal con `argc` y `argv`.
- Apertura de archivos con `fopen`.
- Lectura binaria con `"rb"`.
- Lectura por bloques con `fread`.
- Cierre de archivo con `fclose`.
- Uso de `isprint`.
- Uso de buffer de 16 bytes.
- Formato hexadecimal con `%02x` y `%08x`.

## Cómo compilar

```bash
gcc minihexdump.c -o minihexdump
```

## Cómo ejecutar

```bash
.\minihexdump.exe archivo1.txt
```

## Archivos de prueba

| Archivo | Contenido |
|---|---|
| `archivo1.txt` | `Hola mundo` |
| `archivo2.txt` | `ABC123` |
| `archivo3.txt` | `UTEC` |
| `archivo4.txt` | `C lenguaje` |
| `archivo5.txt` | `1234567890` |

## Comandos de prueba

```bash
.\minihexdump.exe archivo1.txt
.\minihexdump.exe archivo2.txt
.\minihexdump.exe archivo3.txt
.\minihexdump.exe archivo4.txt
.\minihexdump.exe archivo5.txt
```

## Salidas esperadas aproximadas

Archivo `archivo1.txt`:

```txt
00000000: 48 6f 6c 61 20 6d 75 6e 64 6f 0d 0a    Hola mundo..
```

Archivo `archivo2.txt`:

```txt
00000000: 41 42 43 31 32 33 0d 0a    ABC123..
```

Archivo `archivo3.txt`:

```txt
00000000: 55 54 45 43 0d 0a    UTEC..
```

Archivo `archivo4.txt`:

```txt
00000000: 43 20 6c 65 6e 67 75 61 6a 65 0d 0a    C lenguaje..
```

Archivo `archivo5.txt`:

```txt
00000000: 31 32 33 34 35 36 37 38 39 30 0d 0a    1234567890..
```

## Nota sobre Windows

En Windows puede aparecer al final:

```txt
0d 0a
```

Esto corresponde al salto de línea en formato CRLF:

```txt
0d = retorno de carro
0a = salto de línea
```

Como estos bytes no son imprimibles, el programa los muestra como puntos:

```txt
..
```

## Interpretación

El programa permite visualizar el contenido real de un archivo a nivel de bytes. Esto ayuda a entender cómo los caracteres de texto se almacenan internamente en formato hexadecimal y cómo se representan en ASCII.

---

# Compilación general de todos los ejercicios

Para compilar todos los programas desde la terminal:

```bash
gcc rgb_pack.c -o rgb_pack
gcc rle.c -o rle
gcc historial.c -o historial
gcc magico.c -o magico
gcc minihexdump.c -o minihexdump
```

---

# Ejecución general de todos los ejercicios

```bash
.\rgb_pack.exe
.\rle.exe "AAAAABBBCC"
.\historial.exe
.\magico.exe
.\minihexdump.exe archivo1.txt
```

---

# Archivos ejecutables incluidos

El repositorio puede incluir archivos `.exe` generados en Windows, como:

- `rgb_pack.exe`
- `rle.exe`
- `historial.exe`
- `magico.exe`
- `minihexdump.exe`

Estos ejecutables permiten correr los programas directamente en Windows sin volver a compilar, siempre que el entorno sea compatible.

---
# Observación final

Cada archivo `.c` responde directamente a uno de los ejercicios del laboratorio.

El propósito del repositorio es servir como evidencia del desarrollo práctico de los temas de sintaxis en C, mostrando tanto el código fuente como los archivos de prueba utilizados durante la ejecución.

Además, se incluyen archivos `.txt` usados como entrada en algunos programas y archivos `.exe` generados durante la compilación en Windows, con el objetivo de facilitar la revisión y ejecución directa de los ejercicios.

---

# Relación entre archivos y ejercicios

| Ejercicio | Archivo principal | Archivos relacionados | Descripción |
|---|---|---|---|
| Ejercicio 1 | `rgb_pack.c` | `rgb_pack.exe` | Empaqueta y desempaqueta valores RGBA en una variable de 32 bits. |
| Ejercicio 2 | `rle.c` | `rle.exe` | Comprime cadenas usando el algoritmo RLE y aritmética de punteros. |
| Ejercicio 3 | `historial.c` | `historial.exe`, `historial.txt` | Simula un historial con lista enlazada y guarda el resultado en un archivo de texto. |
| Ejercicio 4 | `magico.c` | `magico.exe` | Valida si una matriz dinámica es un cuadrado mágico. |
| Ejercicio 5 | `minihexdump.c` | `minihexdump.exe`, `archivo1.txt`, `archivo2.txt`, `archivo3.txt`, `archivo4.txt`, `archivo5.txt` | Muestra el contenido de archivos en formato hexadecimal y ASCII. |

---
