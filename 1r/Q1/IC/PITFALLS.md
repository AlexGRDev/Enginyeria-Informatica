# Errores recurrentes — IC

<!-- kiwi-gei:pitfalls:inici -->
## Contador de errores (Kiwi GEI)

Generado el 2026-12-16. Ordenado por número de veces: arriba, lo que más hay que reforzar.

| Patrón | Tema | Veces | Última vez | Cómo reforzar |
|---|---|---|---|---|
| No sabe abordar la suma de minterms | Síntesis de combinacionales (suma de minterms, ROM) | 6 | 2026-12-16 | Un minterm por cada fila con salida 1 (X como 0): una AND de $n$ entradas por minterm y una OR con tantas entradas como minterms. |
| Pesos de bit mal asignados (empieza en 2 en vez de 1 o orden invertido) | Representación de números naturales (base b, binario, hexadecimal, conversiones) | 6 | 2026-12-16 | Restar pesos 128, 64, 32, 16, 8, 4, 2, 1 desde el mayor que cabe y comprobar sumando. |
| No sabe abordar el contenido de una ROM | Síntesis de combinacionales (suma de minterms, ROM) | 5 | 2026-12-16 | Palabras $= 2^{n}$ con $n$ entradas; bits por palabra = número de salidas. Aquí $2^3 = 8$ palabras de 1 bit. |
| No sabe abordar el rango de representación en base b | Representación de números naturales (base b, binario, hexadecimal, conversiones) | 5 | 2026-11-20 | Con n dígitos en base b el rango es [0, b^n - 1]. Practicar la conversión de vectores de 8 bits a valor natural. |
| No sabe abordar caminos críticos con bloques | Modelo temporal (tiempos de propagación, caminos críticos) | 5 | 2026-11-20 | Enumerar todos los caminos, incluidos los internos del bloque por par entrada-salida, y sumar los Tp de cada uno. |
| No agrupa de 4 en 4 bits al pasar binario a hexadecimal | Representación de números naturales (base b, binario, hexadecimal, conversiones) | 4 | 2026-12-16 | Separar en nibbles desde la derecha (1010 / 0111) y convertir cada uno (1010=A, 0111=7). |
| No sabe abordar el análisis de combinacionales por tabla de verdad | Puertas lógicas y análisis de combinacionales (tabla de verdad) | 4 | 2026-10-26 | Evaluar columna a columna x, s, a·b, x·c, co. Escribir las 8 filas en orden binario y una columna por señal intermedia. |
| No sabe abordar cronogramas con glitch | Modelo temporal (tiempos de propagación, caminos críticos) | 4 | 2026-10-26 | Propagar cada cambio con el Tp de la puerta y evaluar la salida en cada intervalo. |
| No expande cada dígito hexadecimal a 4 bits al pasar hexadecimal a binario | Representación de números naturales (base b, binario, hexadecimal, conversiones) | 3 | 2026-12-16 | Convertir cada dígito hexadecimal a su nibble (5=0101, A=1010, E=1110, 3=0011) y concatenar; el vector final debe tener 8 bits. |
| No sabe abordar la palabra de control de la UPG | Procesadores de propósito específico (camino de datos y unidad de control) | 3 | 2026-11-20 | Seguir el código C estado a estado y escribir en cada uno la instrucción que realiza la acción, usando ADD/ADDI/SUBI/MOVEI. |
| No sabe abordar el número mínimo de bits para un rango | Representación de números naturales (base b, binario, hexadecimal, conversiones) | 3 | 2026-10-26 | Buscar el menor n con 2^n > máximo; los dígitos hexadecimales son ceil(n/4). |
| No sabe abordar la traducción de SISA a pseudocódigo (semántica de CMP y de cada instrucción) | SISA (ensamblador) | 2 | 2026-11-20 | Calcular primero las direcciones (v1=0x0A47, v2=0x0A4A, res=0x0A4D) y luego traducir línea a línea con la semántica de la hoja. |
| No sabe abordar la simplificación por mapa de Karnaugh con indiferentes | Síntesis de combinacionales (suma de minterms, ROM) | 1 | 2026-12-16 | Montar el mapa con columnas en orden Gray (00, 01, 11, 10), poner 1, 0 y X según la tabla, y hacer los grupos de potencia de 2 más grandes posibles usando las X solo cuando amplían un grupo. |
| No sabe abordar la interpretación en complemento a 2 de un vector de 8 bits ($X_s$) | Números enteros (complemento a 2, operaciones y bloques aritméticos) | 1 | 2026-12-16 | Mirar el MSB: si es 0, $X_s = X_u$; si es 1, $X_s = X_u - 256$. Para pasar de $X_s$ negativo a vector, sumar 256 y convertir. Comprobar con $-128 + $ resto de pesos. |
| No sabe abordar el análisis de combinacionales por tabla de verdad | Bloques aritméticos combinacionales para naturales (sumadores, comparadores, multiplexores) | 1 | 2026-11-20 | Evaluar el bloque para cada valor de F, calculando la operación seleccionada en hexadecimal (ADD, XOR, SHL, etc.). |
| No sabe abordar la traducción de instrucciones SISA a señales de control | SISA (ensamblador) | 1 | 2026-11-20 | Escribir primero Rd, Ra, Rb o N de cada instrucción y después mapearlos a @D, @A, @B y N. Elegir F y Rb/N según la operación (ADD: F=100, Rb/N=1; SUBI/SHLI usan N con Rb/N=0). |
| Confunde el N8 de BZ/BNZ con un valor en vez de un desplazamiento de salto | SISA (ensamblador) | 1 | 2026-11-19 | Para cada salto calcular destino = índice_del_salto + 1 + N8 y dibujar una flecha en el listado. Un N8 negativo es un bucle. Repetir con 3 listados cortos. |
| No sabe abordar el grafo de estados de un circuito secuencial | Circuitos secuenciales | 1 | 2026-10-26 | Cada estado guarda los dos últimos bits de x; w es su XOR; el arco con x desplaza el historial. |
| Tabla de verdad incompleta o sin columnas intermedias | Puertas lógicas y análisis de combinacionales (tabla de verdad) | 1 | 2026-10-25 | Escribir las 8 filas en orden binario y una columna por señal intermedia. |
| No sabe abordar caminos críticos y tiempos de propagación | Modelo temporal (tiempos de propagación, caminos críticos) | 1 | 2026-10-25 | Sumar los Tp de las puertas de cada camino entrada-salida y quedarse con el máximo. |
<!-- kiwi-gei:pitfalls:fi -->

| Fecha | Ejercicio | Error | Corrección |
|---|---|---|---|
| 2026-10-08 | PRAC3 | `LibPrac3-07-08-Q1.clf` apareció truncado de 67 KB a 18 bytes (contenido `(F1(y0000000E)(t))`) en el checkout raíz; causa probable: guardado desde LogicWorks sobre la librería de partida (no confirmada) | Restaurado con `git restore`. No guardar sobre las librerías `.clf` de partida; antes de commitear en IC, revisar `git diff --stat` de los `.clf`/`.cct`. |
