# Префиксные суммы

Восемь задач с Codeforces и LeetCode. В каждой папке есть описание, разбор с примером и решения на C++ и Python.

| # | Задача | Идея |
|---|---|---|
| 1 | [B. Префиксы и суффиксы](01-prefixes-and-suffixes) | Два прохода с множеством различных значений |
| 2 | [A. Сумма чётных и нечётных на отрезке](02-even-and-odd-sums) | Отдельные префиксы для чётных и нечётных |
| 3 | [E. Максимум и минимум суммы запросов](03-double-rearrangement) | Разностный массив, веса позиций и сортировка |
| 4 | [2848. Точки, пересекающиеся с автомобилями](04-points-that-intersect-with-cars) | Разностный массив и число активных отрезков |
| 5 | [1314. Сумма блоков матрицы](05-matrix-block-sum) | Двумерные префиксы и сумма прямоугольника |
| 6 | [1124. Самый продолжительный период эффективной работы](06-longest-well-performing-interval) | Оценки `±1` и первый индекс префикса |
| 7 | [1248. Подсчёт количества хороших подмассивов](07-count-nice-subarrays) | Префиксы числа нечётных и их частоты |
| 8 | [1316. Различные подстроки-эхо](08-distinct-echo-substrings) | Двойной префиксный хеш и множество |

## Домашнее задание

1. [Codeforces C — Minimum Right Boundary](https://codeforces.com/group/MwZqR4Zf5z/contest/711929/problem/C)
2. [Codeforces D — Number of Segments with a Given Sum](https://codeforces.com/group/MwZqR4Zf5z/contest/711929/problem/D)
3. [1893. Check if All the Integers in a Range Are Covered](https://leetcode.com/problems/check-if-all-the-integers-in-a-range-are-covered/description/)
4. [Codeforces 1398C — Good Subarrays](https://codeforces.com/problemset/problem/1398/C)
5. [2488. Count Subarrays With Median K](https://leetcode.com/problems/count-subarrays-with-median-k/description/)
6. [3026. Maximum Good Subarray Sum](https://leetcode.com/problems/maximum-good-subarray-sum/description/)
7. [1124. Longest Well-Performing Interval](https://leetcode.com/problems/longest-well-performing-interval/description/)
8. [1044. Longest Duplicate Substring](https://leetcode.com/problems/longest-duplicate-substring/description/)
9. [187. Repeated DNA Sequences](https://leetcode.com/problems/repeated-dna-sequences/description/)

## Префиксная сумма и разностный массив

Если `P[i]` — сумма первых `i` элементов и `P[0] = 0`, сумма на `[l, r]` с индексами от единицы равна `P[r] - P[l - 1]`. Для индексов от нуля та же сумма равна `P[r + 1] - P[l]`.

Разностный массив хранит изменение при переходе к очередной позиции. Чтобы прибавить `x` на включительном отрезке, записываем `d[l] += x` и `d[r + 1] -= x`. После всех запросов накапливаем сумму `d` слева направо. Она даёт значение в каждой позиции с учётом запросов.
