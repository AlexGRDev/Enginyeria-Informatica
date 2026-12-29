# Errores recurrentes — PRO1

<!-- kiwi-gei:pitfalls:inici -->
## Mistake counter (Kiwi GEI)

Generated on 2026-12-29. Sorted by number of times: the top is what needs the most reinforcing.

| Pattern | Topic | Times | Last time | How to reinforce | Jutge problems (failed attempts) |
|---|---|---|---|---|---|
| Reads only the first line of input | Iterations 1 | 7 | 2026-10-07 | When the input is a sequence of unknown length, read in a loop until the end of input and accumulate the total across all of it. | X50286 (7) |
| Counts substrings instead of whole words | Iterations 1 | 7 | 2026-10-07 | When counting words, check that the character before and the one after the match are a separator or a boundary, or read word by word with `cin >> word` and compare for equality. | X50286 (7) |
| Reuses code from another problem without adapting it | Introduction | 5 | 2026-09-14 | After reusing code, reread the statement and check each operation and each printed string against the new problem's samples. | P56559 (4), X71570 (1) |
| Reads only one case instead of looping to EOF | Iterations 2 | 4 | 2026-12-09 | When the statement says "several cases", wrap the read in `while (std::cin >> ...)` and test with an input that has 2 or 3 cases. | X46364 (3), P79817 (1) |
| Ignora la cabecera exacta de la función pedida | Functions | 4 | 2026-10-28 | Copy the header from the statement character by character (name, return type, parameter types) and return the value instead of printing it. | V43542 (4) |
| Comillas tipográficas en los literales de cadena | Functions | 4 | 2026-10-28 | After pasting text from the statement, check that every literal uses straight ASCII quotes `"` before submitting. | V43542 (4) |
| Reads fewer values than the input provides | Introduction | 4 | 2026-09-21 | Count the values the statement says the input has and check that the reading reads exactly that many. | P51126 (3), P70955 (1) |
| Some case prints nothing in the output | Introduction | 4 | 2026-09-14 | List every possible case from the statement and check that each branch ends in a print, with a final else. | P56559 (4) |
| Invents a condition that ignores the statement's rule | Introduction | 3 | 2026-10-29 | Before coding, write the rule from the statement as a sentence or formula and check that every `if` in your code translates it directly. | P34279 (2), X63477 (1) |
| Límites o símbolos erróneos en condiciones de caracteres | Functions | 3 | 2026-10-29 | Test each character range and special symbol at its boundaries (`'a'`, `'z'`, `'0'`, `'9'`, `'+'`, `'/'`) before submitting. | Z32581 (3) |
| Resta mal el desplazamiento al convertir caracteres | Functions | 3 | 2026-10-29 | Write the conversion as `c - base + offset`, and check one value per range by hand (`'a'` gives 26, `'0'` gives 52). | Z32581 (3) |
| Reutiliza la variable de entrada como resultado | Functions | 3 | 2026-10-29 | Keep the input character unchanged and store the result in a separate variable. Put the `'/'` case inside the `if/else` chain, not after it. | Z32581 (3) |
| Digit loop does not divide the number each iteration | Iterations 1 | 3 | 2026-10-29 | Write the loop as `while (n > 0) { print n % 10; n = n / 10; }` and trace it by hand with a number of 3 or more digits and one ending in 0. | P50327 (3) |
| Miscalculates leading spaces when drawing figure rows | Iterations 2 | 3 | 2026-10-26 | Work out by hand the number of spaces of the first and last rows for n = 1, 2 and 3, and check that the formula gives them. | X46364 (3) |
| Assumes wrong figure size instead of deriving it | Iterations 2 | 3 | 2026-10-26 | Before coding, count rows and columns in the examples for several values of n and write the height and width as a formula of n. | X46364 (3) |
| Allocates too little memory for several elements | Introduction | 3 | 2026-09-14 | Multiply the allocation by the number of elements (sizeof(int) * 2), or use a plain array or a vector. | P51126 (3) |
| Advances the wrong pointer when scanning a string | Introduction | 3 | 2026-09-11 | When scanning a string, advance the char pointer itself (s++) or use an index, and trace the loop by hand on a short string. | P42042 (3) |
| Forgets uppercase letters in a letter classification | Introduction | 3 | 2026-09-11 | Test the classification with an uppercase and a lowercase letter of every category (vowel, consonant) before submitting. | P42042 (3) |
| Reads input from argv instead of cin | Introduction | 3 | 2026-09-10 | Always declare main(void) and read with cin; test by typing the sample input into stdin, not as arguments. | P99182 (3) |
| Uses integer division when the result is real | Introduction | 3 | 2026-09-10 | When the result may have decimals, use float or double for the operands and the result, and test with an odd sum. | P99182 (3) |
| Error message text differs from the required output | Iterations 2 | 2 | 2026-10-29 | Copy the message literally from the statement, print the variable where the statement has `n`, and check that there are no extra spaces before the newline. | Y40576 (2) |
| Repeats the same row instead of alternating colors | Iterations 2 | 2 | 2026-10-29 | Decide each square's color from the parity of `i + j` (or flip the starting color on each row), and check a 4x4 board by hand. | Y40576 (2) |
| Wrong carry logic when incrementing time fields | Introduction | 2 | 2026-10-29 | Trace by hand 23:59:59, 00:00:59 and 10:59:59, and write each carry condition as a comparison of the field with its limit (60, 60, 24). | P34279 (2) |
| Buffer de tamaño fijo para entrada sin longitud máxima | Sequence extension | 2 | 2026-10-11 | When the statement says there is no maximum length, don't store the input in a fixed array. Read it character by character (`cin >> c` in a loop) and keep only the current card and its run counter. | V43042 (2) |
| Uses a library symbol without including its header | Iterations 1 | 2 | 2026-10-08 | For each library symbol or function you use (M_PI, sqrt, etc.), check that its header is included before sending. | P39057 (2) |
| Uses float where double precision is needed | Iterations 1 | 2 | 2026-09-30 | Use double for any sum of real terms or any value printed with several decimals, and check a large n before sending. | P59539 (2) |
| Assumes input values arrive already sorted | Introduction | 2 | 2026-09-29 | Re-read what the statement guarantees about the input order and sort the values first when the order is not guaranteed. | P57315 (2) |
| Variables declaradas en un ámbito más amplio del necesario | Iterations 1 | 1 | 2026-12-29 | Declare each variable in the innermost block where it is used, inside the `while`/`for` body. | - |
| Nombres de variables que dificultan la lectura | Iterations 1 | 1 | 2026-12-29 | Name each variable after what it contains (`llargada`, `amplada`, `radi`) and reread the names before submitting. | - |
| Paso de parámetros por valor o referencia inadecuado | Functions | 1 | 2026-12-29 | Pass small scalar types (int, double, char) by value. Use `&` only for output parameters and `const &` for large structures. | - |
| Prints the result outside the case loop | Iterations 2 | 1 | 2026-12-11 | Put the computation and the output of each case inside the same loop body, and check that a multi-case input gives one output line per case. | X08783 (1) |
| Output ignores the format fixed by the statement | Iterations 1 | 1 | 2026-11-19 | Before sending, reread the Output section and compare character by character (case, separators, final newline) with the sample. | P60816 (1) |
| Lee solo un elemento de la secuencia | Data structures (Tuples) | 1 | 2026-10-29 | Before submitting, test a sequence of at least 3 elements where the minimum isn't the first. Read with `while (cin >> a >> c >> b)`, keeping the current minimum and comparing by cross-multiplication (`a*d < c*b`). | X28296 (1) |
| Wrong formula in the average equality condition | Introduction | 1 | 2026-10-28 | Write the equality in a form without division (`2*a == b+c`) or use real numbers, and test it with a simple case such as 1 2 3. | X81984 (1) |
| Input buffer too small for possible inputs | Iterations 1 | 1 | 2026-10-06 | Size buffers for the largest possible input, or read into an int or a string, and test with very long numbers. | P55622 (1) |
| Output separators differ from the expected format | Introduction | 1 | 2026-09-14 | Compare your output character by character, spaces included, with the sample output before submitting. | P89265 (1) |
| Uses a library function without including its header | Introduction | 1 | 2026-09-13 | For each library function you use, check that its header is included (cmath for pow, sqrt, etc.). | P66529 (1) |
<!-- kiwi-gei:pitfalls:fi -->

| Fecha | Ejercicio | Error | Corrección |
|---|---|---|---|
| 2026-09-11 | P42042 | `ft_strchr` con doble puntero: avanzaba el puntero (`ptrs++`) sin desreferenciarlo y devolvía `s` (el puntero original) en vez de la posición encontrada. | Avanzar con `(*ptrs)++` y devolver `(char *)*ptrs`. |
| 2026-09-11 | P42042 | Cadena de vocales `"aeiou"` no incluía mayúsculas → clasificaba mal las vocales en mayúscula. | Cambiar a `"aeiouAEIOU"`. |
| 2026-09-13 | P42042, P98960 | `malloc(sizeof(char))` para leer un único carácter con `std::cin >> *a` fallaba/no era suficiente en la práctica. | Cambiado a `malloc(sizeof(std::string) + 1)` — revisar si es la corrección idónea o sobreingeniería (reservar `sizeof(std::string)` para un solo `char` es más memoria de la necesaria; posible mejor fix: `malloc(2 * sizeof(char))` o revisar la causa real del fallo). |
