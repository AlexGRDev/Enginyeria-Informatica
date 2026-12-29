# Errores recurrentes — PRO1

<!-- kiwi-gei:pitfalls:inici -->
## Mistake counter (Kiwi GEI)

Generated on 2026-12-29. Sorted by number of times: the top is what needs the most reinforcing.

| Pattern | Topic | Times | Last time | How to reinforce | Jutge problems (failed attempts) |
|---|---|---|---|---|---|
| Reads only the first line of input | Iterations 1 | 8 | 2026-12-09 | Loop `while (std::cin.getline(...))` and accumulate the total across lines before printing once. | X50286 (6), P79817 (1), X46364 (1) |
| Searches for a wrong literal instead of the required word | Iterations 1 | 7 | 2026-10-07 | Copy the target literal from the statement and run it on the sample input before submitting. | X50286 (7) |
| Counts substrings instead of whole words | Iterations 1 | 7 | 2026-10-07 | Check the characters before and after each match, and test with inputs like "holaa" and "xhola". | X50286 (7) |
| Input buffer too small for possible inputs | Iterations 1 | 5 | 2026-10-11 | Size buffers for the largest plausible input, such as 256 or 1024, and test with a long input. | V43042 (2), X50286 (2), P55622 (1) |
| Invents a condition that ignores the statement's rule | Introduction | 4 | 2026-10-29 | Write the rule from the statement as comparisons (for example, valid means sum >= 9, smallest valid wins, otherwise 0). Check it against the examples and edge cases before coding. | V43542 (2), P34279 (1), X63477 (1) |
| Returns a failure exit code on a valid input | Iterations 2 | 3 | 2026-10-29 | End `main` with `return 0` (or no return) even when printing the odd-n message. | Y40576 (2), P51126 (1) |
| Error message text differs from the required output | Functions | 3 | 2026-10-29 | Copy each required output string exactly and compare it with the expected text before sending. | V43542 (2), Y40576 (1) |
| Reads fewer values than the input provides | Introduction | 3 | 2026-10-29 | Count the values in the input section and read them all, `cin >> a1 >> b1 >> a2 >> b2`. | P51126 (1), P70955 (1), X28296 (1) |
| Wrong bounds or symbols in character conditions | Functions | 3 | 2026-10-29 | Write each range as `c >= 'a' && c <= 'z'` and check the exact special symbols from the statement ('+' and '/'). | Z32581 (3) |
| Some case prints nothing in the output | Introduction | 3 | 2026-10-29 | Cover every output option with a final `else` and check that each case, including disjoint and partially overlapping intervals, prints exactly one symbol. | P56559 (2), P50327 (1) |
| Reverses digits without looping over every digit | Iterations 1 | 3 | 2026-10-29 | Process one digit per iteration, updating the number each time, or read the number as text and print it from the end. Test with 1200 and 5. | P50327 (3) |
| Uses a library symbol without including its header | Iterations 1 | 3 | 2026-10-08 | Add `#include <cmath>` whenever you use math constants or functions, and compile before sending. | P39057 (2), P66529 (1) |
| Advances the wrong pointer when scanning a string | Introduction | 3 | 2026-10-07 | Advance the string pointer itself, `(*ptrs)++` or `s++`, and return the current position. | P42042 (2), X50286 (1) |
| Reuses code from another problem without adapting it | Introduction | 3 | 2026-09-14 | Before reusing a solution, reread the statement's output section and check that each printed value and text matches this problem's required output. | P56559 (2), X71570 (1) |
| Allocates too little memory for several elements | Introduction | 3 | 2026-09-14 | Allocate `sizeof(int) * n` for n elements, with n equal to the highest index used plus one. | P51126 (3) |
| Forgets uppercase letters in a letter classification | Introduction | 3 | 2026-09-11 | Include both cases in the vowel set ("aeiouAEIOU") and test with an uppercase vowel. | P42042 (3) |
| Uses integer division when the result is real | Introduction | 3 | 2026-09-10 | Use float or double for the operands and result when the answer can have decimals, then test with an odd sum. | P99182 (3) |
| Repeats the same row instead of alternating colors | Iterations 2 | 2 | 2026-10-29 | Choose the first color of each row from the parity of the row index (or the sum of row and column) and check a 4x4 board by hand. | Y40576 (2) |
| Checks the converted value as if it were the original character | Functions | 2 | 2026-10-29 | Handle '/' in its own `else if (c == '/')` branch on the original character, before any conversion. | Z32581 (2) |
| Miscalculates leading spaces when drawing figure rows | Iterations 2 | 2 | 2026-10-26 | Compute the leading spaces as total height minus 1 minus the row index, and compare the first row character by character with the example. | X46364 (2) |
| Ignores the exact header of the requested function | Functions | 2 | 2026-10-11 | Copy the header from the statement character by character, including the return type and parameter types, and return the value instead of printing it. | V43542 (2) |
| Uses float where double precision is needed | Iterations 1 | 2 | 2026-09-30 | Use double for real-valued accumulators whenever the output needs fixed decimals, and compare against a few large n values. | P59539 (2) |
| Paso de parámetros por valor o referencia inadecuado | Functions | 1 | 2026-12-29 | Pass small scalar types (int, double, char) by value. Use `&` only for output parameters and `const &` for large structures. | - |
| Nombres de variables que dificultan la lectura | Iterations 1 | 1 | 2026-12-29 | Name each variable after what it contains (`llargada`, `amplada`, `radi`) and reread the names before submitting. | - |
| Variables declaradas en un ámbito más amplio del necesario | Iterations 1 | 1 | 2026-12-29 | Declare each variable in the innermost block where it is used, inside the `while`/`for` body. | - |
| Prints the result outside the case loop | Iterations 2 | 1 | 2026-12-11 | Put the output statement inside the loop body, right after computing each case, and check that the number of output lines equals the number of input pairs. | X08783 (1) |
| Prints hex digits in lowercase instead of uppercase | Iterations 1 | 1 | 2026-11-19 | Reread the output format for exact letter case and test a value that produces digits above 9, such as 255. | P60816 (1) |
| Hardcodes a sample value instead of the input | Iterations 2 | 1 | 2026-10-29 | Print the variable that holds the input in the message and test with other odd values such as 3 or 7. | Y40576 (1) |
| Never keeps a running minimum of the sequence | Data structures (Tuples) | 1 | 2026-10-29 | Store the best numerator and denominator, and for each new `a/b` compare with integer cross-multiplication, `a * bestB < bestA * b`, without using reals. | X28296 (1) |
| Prints a simplified value instead of the original | Data structures (Tuples) | 1 | 2026-10-29 | Use `gcd` only if you need it, and print the stored numerator and denominator of the minimum unchanged, in the `a/b` format. | X28296 (1) |
| Subtracts the offset wrongly when converting characters | Functions | 1 | 2026-10-29 | For each range compute `c - first_char_of_range + first_digit_value_of_range` and test it with 'a', '0', '+' and '/'. | Z32581 (1) |
| Missing zero padding in time output | Introduction | 1 | 2026-10-29 | For fields below 10, print a leading '0' (or use `setw(2)` with `setfill('0')`) before the number. | P34279 (1) |
| Omits the final newline after the result | Introduction | 1 | 2026-10-29 | End every output line with `endl` or `'\n'`, unless the statement says otherwise. | P34279 (1) |
| Wrong formula in the average equality condition | Introduction | 1 | 2026-10-28 | Rewrite 'a is the average of b and c' as `2*a == b+c`, so no division is needed. Test it with a=1, b=0, c=2. | X81984 (1) |
| Prints an extra newline after the result | Introduction | 1 | 2026-10-28 | Decide which part of the program prints the end-of-line and print it only once. | X81984 (1) |
| Typographic quotes in string literals | Functions | 1 | 2026-10-28 | Type string literals with straight `"` quotes and don't paste text from documents into the code. | V43542 (1) |
| Assumes wrong figure size instead of deriving it | Iterations 2 | 1 | 2026-10-25 | Work out the number of rows and the width of each part from the examples for n=1, 2, 3 and 4 before coding, then check that the generated size matches. | X46364 (1) |
| Assumes input values arrive already sorted | Introduction | 1 | 2026-09-29 | Sort the three numbers first (or find the min, middle and max), then index them by 'A', 'B' and 'C'. | P57315 (1) |
| Submits an empty main without solving the task | Introduction | 1 | 2026-09-29 | Before submitting, check that the program reads the input and writes the output for at least the sample case. | P57315 (1) |
| Compares pointed values instead of pointer positions | Introduction | 1 | 2026-09-23 | When you compare cursors, compare the pointers themselves (`p == start`). Dereference only to read the data. | P34279 (1) |
| Carry cursor does not start at the last field | Introduction | 1 | 2026-09-23 | Set the cursor to the last element before you scan backwards, and keep the base pointer unchanged until the final `free`. | P34279 (1) |
| Output spacing differs from the expected text | Introduction | 1 | 2026-09-14 | Compare your output with the sample output character by character, spaces included, before submitting. | P89265 (1) |
| Overwrites intersection bounds with original endpoints | Introduction | 1 | 2026-09-14 | The intersection is `[max(a1,a2), min(b1,b2)]`. It is empty when the first is greater than the second, so add no other adjustments. | P51126 (1) |
| Reads input from argv instead of cin | Introduction | 1 | 2026-09-10 | Read the input with `std::cin >> a >> b` and keep `main(void)`, as the accepted code does. | P99182 (1) |
<!-- kiwi-gei:pitfalls:fi -->

| Fecha | Ejercicio | Error | Corrección |
|---|---|---|---|
| 2026-09-11 | P42042 | `ft_strchr` con doble puntero: avanzaba el puntero (`ptrs++`) sin desreferenciarlo y devolvía `s` (el puntero original) en vez de la posición encontrada. | Avanzar con `(*ptrs)++` y devolver `(char *)*ptrs`. |
| 2026-09-11 | P42042 | Cadena de vocales `"aeiou"` no incluía mayúsculas → clasificaba mal las vocales en mayúscula. | Cambiar a `"aeiouAEIOU"`. |
| 2026-09-13 | P42042, P98960 | `malloc(sizeof(char))` para leer un único carácter con `std::cin >> *a` fallaba/no era suficiente en la práctica. | Cambiado a `malloc(sizeof(std::string) + 1)` — revisar si es la corrección idónea o sobreingeniería (reservar `sizeof(std::string)` para un solo `char` es más memoria de la necesaria; posible mejor fix: `malloc(2 * sizeof(char))` o revisar la causa real del fallo). |
