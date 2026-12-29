# Errores recurrentes — PRO1

<!-- kiwi-gei:pitfalls:inici -->
## Mistake counter (Kiwi GEI)

Generated on 2026-12-29. Sorted by number of times: the top is what needs the most reinforcing.

| Pattern | Topic | Times | Last time | How to reinforce | Jutge problems (failed attempts) |
|---|---|---|---|---|---|
| Counts substrings instead of whole words | Iterations 1 | 7 | 2026-10-07 | When counting words, check that the match is delimited by a space or by the start or end of the text. Better still, read word by word with `cin >> word` and compare the whole string. | X50286 (7) |
| Reads only the first line of input | Iterations 1 | 7 | 2026-10-07 | Use the course's reading scheme `while (cin >> word)` until the end of the input, and test it with input that spans several lines. | X50286 (7) |
| Reuses code from another problem without adapting it | Introduction | 5 | 2026-09-14 | Before submitting, reread the statement and check that the operation and the exact output text match this problem, not the one you copied from. | P56559 (4), X71570 (1) |
| Reads only one case instead of looping to EOF | Iterations 2 | 4 | 2026-12-09 | When the statement says there are several or an arbitrary number of cases, write the `while (cin >> ...)` read first. Then check that every per-case variable is reset inside the loop. | X46364 (3), P79817 (1) |
| Ignora la cabecera exacta de la función pedida | Functions | 4 | 2026-10-28 | Copia la cabecera del enunciado tal cual (nombre, tipos de parámetros y de retorno) y comprueba que la función devuelve el valor en lugar de imprimirlo. | V43542 (4) |
| Comillas tipográficas en los literales de cadena | Functions | 4 | 2026-10-28 | Escribe o revisa las cadenas con comillas rectas `"` en el editor de código y busca caracteres raros antes de enviar. | V43542 (4) |
| Reads fewer values than the input provides | Introduction | 4 | 2026-09-21 | Count the values in the Entrada section and check that your cin reads exactly that many into variables with enough room. | P51126 (3), P70955 (1) |
| Some case prints nothing in the output | Introduction | 4 | 2026-09-14 | Check that every possible case ends in one output line, with a final else for 'anything else', and test with disjoint and partially overlapping intervals. | P56559 (4) |
| Resta mal el desplazamiento al convertir caracteres | Functions | 3 | 2026-10-29 | Escribe cada conversión como `c - base + desplazamiento` y prueba a mano un carácter de cada rango, por ejemplo 'a' debe dar 26, '0' debe dar 52 y '+' debe dar 62. | Z32581 (3) |
| Límites o símbolos erróneos en condiciones de caracteres | Functions | 3 | 2026-10-29 | Recorre los extremos de cada rango ('A', 'Z', 'a', 'z', '0', '9', '+', '/') y comprueba que cada uno cae en la rama correcta. | Z32581 (3) |
| Reutiliza la variable de entrada como resultado | Functions | 3 | 2026-10-29 | Guarda el resultado en una variable aparte y trata cada carácter de entrada en su propia rama, sin volver a comprobar `c` después de convertirlo. | Z32581 (3) |
| Digit loop does not divide the number each iteration | Iterations 1 | 3 | 2026-10-29 | Write the extraction loop as `while (n > 0) { d = n % 10; ...; n /= 10; }` and trace it by hand on a number with 3 or more digits. | P50327 (3) |
| Miscalculates leading spaces when drawing figure rows | Iterations 2 | 3 | 2026-10-26 | Draw the output for n=1, 2 and 3 on paper. For each row, write down the number of spaces, the number of `A`s and the number of inner spaces before coding the loops. | X46364 (3) |
| Allocates too little memory for several elements | Introduction | 3 | 2026-09-14 | When reserving an array, multiply sizeof by the number of elements you will store. Better, use local int variables when no dynamic memory is needed. | P51126 (3) |
| Advances the wrong pointer when scanning a string | Introduction | 3 | 2026-09-11 | Scan the string with a single index or pointer (s[i] or s++) and trace by hand a letter that is not the first one in the string. | P42042 (3) |
| Forgets uppercase letters in a letter classification | Introduction | 3 | 2026-09-11 | List the cases with uppercase and lowercase for every category in the statement and test a capital vowel such as 'A'. | P42042 (3) |
| Reads input from argv instead of cin | Introduction | 3 | 2026-09-10 | Always read from std::cin in Jutge problems and declare main without arguments. | P99182 (3) |
| Uses integer division when the result is real | Introduction | 3 | 2026-09-10 | When a result can have decimals, use float/double for the operands or the return type, and test with an odd sum such as 1 and 2. | P99182 (3) |
| Repeats the same row instead of alternating colors | Iterations 2 | 2 | 2026-10-29 | Make the color of cell (i,j) depend on the parity of `i + j`, or flip the starting color after each row. Check a 2x2 board by hand. | Y40576 (2) |
| Error message text differs from the required output | Iterations 2 | 2 | 2026-10-29 | Copy the message literally from the statement and print the variable `n` in it. Don't add extra spaces or fixed values. | Y40576 (2) |
| Wrong carry logic when incrementing time fields | Introduction | 2 | 2026-10-29 | Write the carry as explicit steps (s+1; if s==60 then s=0 and m++; and so on up to h==24) and test 23:59:59, 00:00:59 and 12:59:59. | P34279 (2) |
| Buffer de tamaño fijo para entrada sin longitud máxima | Sequence extension | 2 | 2026-10-11 | Si el enunciado no da una longitud máxima, no guardes la entrada en un array. Lee con `cin >> c` o `cin.get`, y lleva solo el carácter anterior y un contador de repeticiones consecutivas. | V43042 (2) |
| Uses a library symbol without including its header | Iterations 1 | 2 | 2026-10-08 | For each library function or constant you use (`M_PI`, `sqrt`, `setprecision`), check that its header is included before sending. | P39057 (2) |
| Uses float where double precision is needed | Iterations 1 | 2 | 2026-09-30 | Use `double` by default for real-number accumulations and rounding to fixed decimals. Only use `float` if the statement asks for it. | P59539 (2) |
| Assumes input values arrive already sorted | Introduction | 2 | 2026-09-29 | Before using the input as ordered, reread whether the statement guarantees an order, and if not, sort or compare the values first. | P57315 (2) |
| Prints the result outside the case loop | Iterations 2 | 1 | 2026-12-11 | Test with an input of 3 cases and check that the output has 3 lines. Put the output inside the loop body, right after computing each case. | X08783 (1) |
| Output ignores the format fixed by the statement | Iterations 1 | 1 | 2026-11-19 | Before sending, reread the Output section and compare each literal detail (case, separators, decimals) with the sample output. | P60816 (1) |
| Invents a condition that ignores the statement's rule | Introduction | 1 | 2026-10-29 | Turn the rule into an explicit table of cases (both valid, one valid, neither valid, tie) and check each case with an example. | X63477 (1) |
| Lee solo un elemento de la secuencia | Data structures (Tuples) | 1 | 2026-10-29 | Before submitting, test a sequence with 2 or 3 elements. Use a `while (cin >> a >> c >> b)` loop that keeps the current minimum and updates it on every iteration. | X28296 (1) |
| Wrong formula in the average equality condition | Introduction | 1 | 2026-10-28 | Rewrite the condition without division (2*a == b+c) and test it on simple examples such as 1 2 3 and 1 2 4. | X81984 (1) |
| Input buffer too small for possible inputs | Iterations 1 | 1 | 2026-10-06 | Size buffers for the largest possible input, not for the sample. Prefer reading into a `string` or a number when the length is unknown. | P55622 (1) |
| Output separators differ from the expected format | Introduction | 1 | 2026-09-14 | Compare your output character by character with the sample output, spaces included, before submitting. | P89265 (1) |
| Uses a library function without including its header | Introduction | 1 | 2026-09-13 | For each library function you use (pow, sqrt, abs...), check that its header is included before submitting. | P66529 (1) |
<!-- kiwi-gei:pitfalls:fi -->

| Fecha | Ejercicio | Error | Corrección |
|---|---|---|---|
| 2026-09-11 | P42042 | `ft_strchr` con doble puntero: avanzaba el puntero (`ptrs++`) sin desreferenciarlo y devolvía `s` (el puntero original) en vez de la posición encontrada. | Avanzar con `(*ptrs)++` y devolver `(char *)*ptrs`. |
| 2026-09-11 | P42042 | Cadena de vocales `"aeiou"` no incluía mayúsculas → clasificaba mal las vocales en mayúscula. | Cambiar a `"aeiouAEIOU"`. |
| 2026-09-13 | P42042, P98960 | `malloc(sizeof(char))` para leer un único carácter con `std::cin >> *a` fallaba/no era suficiente en la práctica. | Cambiado a `malloc(sizeof(std::string) + 1)` — revisar si es la corrección idónea o sobreingeniería (reservar `sizeof(std::string)` para un solo `char` es más memoria de la necesaria; posible mejor fix: `malloc(2 * sizeof(char))` o revisar la causa real del fallo). |
