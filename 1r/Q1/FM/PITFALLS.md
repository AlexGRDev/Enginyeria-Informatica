# Errores recurrentes — FM

<!-- kiwi-gei:pitfalls:inici -->
## Mistake counter (Kiwi GEI)

Generated on 2026-12-22. Sorted by number of times: the top is what needs the most reinforcing.

| Pattern | Topic | Times | Last time | How to reinforce |
|---|---|---|---|---|
| H.I. y T.I. mal formuladas | Inducció | 4 | 2026-12-15 | Plantilla: H.I. = l'enunciat amb n−1 al lloc de n; T.I. = l'enunciat amb n; especifica sempre n > 1. |
| no sabe abordar Conjunts i Relacions | Funcions | 3 | 2026-12-22 | Una partición tiene subconjuntos no vacíos, disjuntos dos a dos, con unión $A$. Las clases cumplen las tres. La unión es $A$ por doble inclusión con $x$ genérico. |
| lectura errónea de la notación de sumatorio | Sumatoris | 3 | 2026-10-27 | Desplega a mà ∑_{k=1}^{3} 1/k² = 1 + 1/4 + 1/9 per fixar què fan l'índex i els límits. |
| errores aritméticos básicos | Inducció | 3 | 2026-10-27 | Revisa cada igualtat abans de passar a la línia següent. |
| no sabe abordar Conjunts i Relacions | Conjunts i Relacions | 3 | 2026-10-27 | Practica 5 igualtats de conjunts amb l'esquema 'sigui x ∈ X qualsevol' + definicions de ∪, ∩ i ⊆ (exàmens 2021-2022 de EXAMFM.pdf). Per a relacions: escriu les tres propietats amb la definició i calcula les classes una a una. |
| no conoce las condiciones de función | Funcions | 2 | 2026-12-22 | La imagen de cada $a \in A$ es un solo elemento de $B$. Si a un $a$ se le asignan dos valores, no es función. |
| comprueba casos concretos en vez de demostrar | Inducció | 2 | 2026-12-15 | El pas inductiu treballa amb n genèric: ∑_{k=1}^{n} = ∑_{k=1}^{n−1} + últim terme, i després aplica la H.I. |
| no separa el último sumando ni aplica la H.I. | Inducció | 2 | 2026-12-15 | Esquema fix: separa l'últim terme, aplica la H.I. (marca-ho amb H.I. sobre ≤), i redueix la desigualtat restant a una de certa. |
| no indica el método de demostración | Demostracions | 2 | 2026-10-27 | Comença sempre amb: '⇒) Suposem … (H). Prova directa per doble inclusió.' i '⇐) …'. |
| no conoce las propiedades de funciones | Funcions | 1 | 2026-12-22 | Más adelante se estudian propiedades como inyectividad y exhaustividad. Solo tienen sentido si la asignación cumple existencia y unicidad. |
| cree que función exige fórmula | Funcions | 1 | 2026-12-22 | Una función puede darse como algoritmo que recibe un input y devuelve un output, sin fórmula explícita. |
| no distingue función de relación en un conjunto | Funcions | 1 | 2026-12-22 | Las funciones relacionan elementos de conjuntos diferentes (números, personas, etc.). No es una visión estática dentro de un único conjunto como en las relaciones de equivalencia. |
| no justifica por qué una regla no es función | Funcions | 1 | 2026-12-22 | Ante una regla que no es función hay que decir cuál de las dos condiciones falla (sin imagen, o más de una imagen). |
| no recuerda la notación de función | Funcions | 1 | 2026-12-22 | Se escribe $f: A \to B$ y, para $a \in A$, su imagen es $b = f(a) \in B$ (también $a \mapsto b$). |
| confunde función con conjunto | Funcions | 1 | 2026-12-22 | Una función $f: A \to B$ no es un conjunto con operaciones ni algo inmutable. Es una asignación (regla) que a cada elemento de $A$ le hace corresponder un único elemento de $B$. |
| no sabe abordar Demostracions | Demostracions | 1 | 2026-10-27 | Memoriza el esquema del contrarrecíproco: 'Suposem que ¬Q; cal veure ¬P' con la definició de racional a/b, b≠0. Practica 3 demostracions de irracionalitat de EXAMFM.pdf. |
| no sabe abordar Lògica | Lògica | 1 | 2026-10-27 | Escriu sempre la cadena `¬∀x∃y φ ≡ ∃x∀y ¬φ` i el pas de De Morgan, encara que només sigui en una línia. |
| no justifica las reglas aplicadas | Lògica | 1 | 2026-10-25 | Escriu sempre la cadena `¬∀x∃y φ ≡ ∃x∀y ¬φ` i el pas de De Morgan, encara que només sigui en una línia. |
| usa ejemplos como demostración | Demostracions | 1 | 2026-10-25 | Un exemple només serveix per refutar un enunciat universal, no per demostrar-lo. |
<!-- kiwi-gei:pitfalls:fi -->

| Fecha | Ejercicio | Error | Corrección |
|---|---|---|---|
| 2026-09-21 | Sumatoris (ex01, ex02, ex03 + `sumatoris.md`) y Lògica i Demostracions (`logica.md`, ejercicios 8-17) | Se dieron por resueltos y correctos, pero resultaron incorrectos; se eliminaron del repo (commit "deleting(exercices)") | Recomprobar el resultado de un ejercicio (contra el enunciado del PDF oficial y a mano) antes de darlo por resuelto en STATE.md, no solo confiar en que compile o en la primera pasada |
