# Errores recurrentes — PRO1

<!-- kiwi-gei:pitfalls:inici -->
## Mistake counter (Kiwi GEI)

Generated on 2026-12-29. Sorted by number of times: the top is what needs the most reinforcing.

| Pattern | Topic | Times | Last time | How to reinforce | Jutge problems (failed attempts) |
|---|---|---|---|---|---|
| Reads only the first line of input | Iterations 1 | 9 | 2026-12-09 | Read in a loop until EOF, add each line's count to a running total, and print the total once after the loop. | X50286 (6), P79817 (1), X28296 (1), X46364 (1) |
| Error message text differs from the required output | Iterations 2 | 8 | 2026-11-19 | Copy the message literally from the statement and print the variable `n` in it, with no extra spaces before the line break. | V43542 (2), Y40576 (2), P34279 (1), P60816 (1), P89265 (1), X46364 (1) |
| Input buffer too small for possible inputs | Iterations 1 | 8 | 2026-10-11 | When the statement gives no maximum length, use a generously sized buffer (e.g. 256 or 1024) or read with `std::string`. | X50286 (5), V43042 (2), P55622 (1) |
| Counts substrings instead of whole words | Iterations 1 | 7 | 2026-10-07 | After a match, check that the character before it is a space or the start of the line, and that the character after it is a space or the end of the string. | X50286 (7) |
| Invents a condition that ignores the statement's rule | Introduction | 5 | 2026-10-29 | Write the rule in plain words first (e.g. a sum is valid if >= 9 and the smaller valid sum wins), then turn each part into a condition and check it against a sample. | V43542 (2), P34279 (1), P51126 (1), X63477 (1) |
| Wrong bounds or symbols in character conditions | Functions | 3 | 2026-10-29 | Write each range with the matching letters ('a'..'z', 'A'..'Z', '0'..'9') and use the exact symbols '+' and '/' from the statement. | Z32581 (3) |
| Reverses digits without looping over every digit | Iterations 1 | 3 | 2026-10-29 | Use a loop that prints `nbr % 10` and then sets `nbr /= 10` until `nbr` is 0, or read the number as a string and print it from the last character. Test with 1200 and 5. | P50327 (3) |
| Uses a library symbol without including its header | Iterations 1 | 3 | 2026-10-08 | When you use a math constant or function, add `#include <cmath>` and check that it compiles before sending. | P39057 (2), P66529 (1) |
| Advances the wrong pointer when scanning a string | Introduction | 3 | 2026-10-07 | Advance the character pointer itself, with (*ptrs)++ or s++, and check by hand that the loop ends at '\0' on a short string. | P42042 (2), X50286 (1) |
| Reuses code from another problem without adapting it | Introduction | 3 | 2026-09-14 | Before sending, reread the statement's Output section and check that every printed value and literal matches what this problem asks for. | P56559 (2), X71570 (1) |
| Allocates too little memory for several elements | Introduction | 3 | 2026-09-14 | Match each malloc size to the number of elements you index, and check that every index used is below that count. | P51126 (3) |
| Forgets uppercase letters in a letter classification | Introduction | 3 | 2026-09-11 | Include both cases in the vowel set ("aeiouAEIOU") and test one uppercase vowel, one lowercase vowel and one uppercase consonant. | P42042 (3) |
| Uses integer division when the result is real | Introduction | 3 | 2026-09-10 | When the result can have a fractional part, read and compute with float or double and test an odd sum such as 1 and 2. | P99182 (3) |
| Repeats the same row instead of alternating colors | Iterations 2 | 2 | 2026-10-29 | Decide each cell's color from the parity of row plus column (or swap the starting color after each row) and check a 4x4 board by hand. | Y40576 (2) |
| Checks the converted value as if it were the original character | Functions | 2 | 2026-10-29 | Handle every input class in a single if/else-if chain on the original character, and don't test `c` again after it has been overwritten. | Z32581 (2) |
| Miscalculates leading spaces when drawing figure rows | Iterations 2 | 2 | 2026-10-26 | Make the indentation of the first row equal to the total height minus 1 and decrease it by one per row. Check that the last row has 0 leading spaces. | X46364 (2) |
| Ignores the exact header of the requested function | Functions | 2 | 2026-10-11 | Copy the header from the statement exactly (name, parameter types, return type) and return the value instead of printing it. | V43542 (2) |
| Uses float where double precision is needed | Iterations 1 | 2 | 2026-09-30 | Use `double` for sums of real terms that you print with fixed decimals, and write the literals as `1.0` and `0.5`. | P59539 (2) |
| Reads fewer values than the input provides | Introduction | 2 | 2026-09-21 | Count the values in the statement's Input section and read exactly that many, for example four with cin >> a1 >> b1 >> a2 >> b2. | P51126 (1), P70955 (1) |
| Some case prints nothing in the output | Introduction | 2 | 2026-09-14 | List all the cases in the statement (=, 1, 2, ?) and check that each one prints something, including the final else. | P56559 (2) |
| Paso de parámetros por valor o referencia inadecuado | Functions | 1 | 2026-12-29 | Pass small scalar types (int, double, char) by value. Use `&` only for output parameters and `const &` for large structures. | - |
| Nombres de variables que dificultan la lectura | Iterations 1 | 1 | 2026-12-29 | Name each variable after what it contains (`llargada`, `amplada`, `radi`) and reread the names before submitting. | - |
| Variables declaradas en un ámbito más amplio del necesario | Iterations 1 | 1 | 2026-12-29 | Declare each variable in the innermost block where it is used, inside the `while`/`for` body. | - |
| Prints the result outside the case loop | Iterations 2 | 1 | 2026-12-11 | Put the output statement inside the case loop, right after computing each case, and test with an input of several pairs. | X08783 (1) |
| Prints a simplified value instead of the original | Data structures (Tuples) | 1 | 2026-10-29 | Store the numerator and denominator of the minimum exactly as read, compare with cross-multiplication (`a*d < c*b`), and print them unchanged. | X28296 (1) |
| Subtracts the offset wrongly when converting characters | Functions | 1 | 2026-10-29 | Write the conversion as `c - 'a' + 26`, and check the first and last symbol of each group, for example 'a' gives 26 and '9' gives 61. | Z32581 (1) |
| Wrong formula in the average equality condition | Introduction | 1 | 2026-10-28 | Rewrite the average condition without division (`2 * a == b + c`) and test with values like 1 2 4, where the average is not an integer. | X81984 (1) |
| Prints an extra newline after the result | Introduction | 1 | 2026-10-28 | Decide which function prints the newline and print it only once, then check that the output has exactly one line. | X81984 (1) |
| Typographic quotes in string literals | Functions | 1 | 2026-10-28 | Type string literals with straight `"` quotes, and if you paste text from the statement, check that the quotes did not turn into curly ones. | V43542 (1) |
| Assumes wrong figure size instead of deriving it | Iterations 2 | 1 | 2026-10-25 | Work out the exact number of rows and the width of each row for n=1, 2, 3 from the examples before writing loops, and compare your output with them. | X46364 (1) |
| Assumes input values arrive already sorted | Introduction | 1 | 2026-09-29 | Sort the three numbers (or find the min, middle and max) before mapping the letters A, B and C to them, and test with an unsorted input such as 7 3 5. | P57315 (1) |
| Submits an empty main without solving the task | Introduction | 1 | 2026-09-29 | Before submitting, run the sample input and check that your program reads all of it and prints a line. | P57315 (1) |
| Wrong carry logic when incrementing time fields | Introduction | 1 | 2026-09-23 | Test 23 59 59, 10 59 59 and 0 0 59 by hand, and check that the carry starts at the seconds and the 24 wrap applies only to the hours. | P34279 (1) |
| Returns a failure exit code on a valid input | Introduction | 1 | 2026-09-14 | Return 0 from main for every valid input, including the case where the answer is the empty result. | P51126 (1) |
| Reads input from argv instead of cin | Introduction | 1 | 2026-09-10 | Declare main(void) and read all input with std::cin >> ..., as in the accepted solution. | P99182 (1) |
<!-- kiwi-gei:pitfalls:fi -->

| Fecha | Ejercicio | Error | Corrección |
|---|---|---|---|
| 2026-09-11 | P42042 | `ft_strchr` con doble puntero: avanzaba el puntero (`ptrs++`) sin desreferenciarlo y devolvía `s` (el puntero original) en vez de la posición encontrada. | Avanzar con `(*ptrs)++` y devolver `(char *)*ptrs`. |
| 2026-09-11 | P42042 | Cadena de vocales `"aeiou"` no incluía mayúsculas → clasificaba mal las vocales en mayúscula. | Cambiar a `"aeiouAEIOU"`. |
| 2026-09-13 | P42042, P98960 | `malloc(sizeof(char))` para leer un único carácter con `std::cin >> *a` fallaba/no era suficiente en la práctica. | Cambiado a `malloc(sizeof(std::string) + 1)` — revisar si es la corrección idónea o sobreingeniería (reservar `sizeof(std::string)` para un solo `char` es más memoria de la necesaria; posible mejor fix: `malloc(2 * sizeof(char))` o revisar la causa real del fallo). |
