# Домашнее задание: префиксные суммы

Все решения — отдельные программы на C++ и Python, ввод через stdin, вывод через stdout. Для задач LeetCode ниже задан собственный текстовый формат; он не является форматом отправки на LeetCode. Числа и строки удовлетворяют ограничениям исходных задач. В таблице разделитель «;» означает следующую строку ввода.

| # | Задача | Ввод | Вывод |
|---|---|---|---|
| 1 | [Minimum Right Boundary](https://codeforces.com/group/MwZqR4Zf5z/contest/711929/problem/C) | Условие недоступно | Решение пока не добавлено |
| 2 | [Number of Segments with a Given Sum](https://codeforces.com/group/MwZqR4Zf5z/contest/711929/problem/D) | Условие недоступно | Решение пока не добавлено |
| 3 | [Range Covered](03-range-covered) | n left right; n строк с границами отрезков (1–50) | YES / NO |
| 4 | [Good Subarrays](04-good-subarrays) | Оригинальный формат Codeforces 1398C | Оригинальный формат Codeforces |
| 5 | [Count Subarrays With Median K](05-count-subarrays-with-median-k) | n k; массив различных чисел | Количество подмассивов |
| 6 | [Maximum Good Subarray Sum](06-maximum-good-subarray-sum) | n k; массив | Максимальная сумма или 0, если подходящих отрезков нет |
| 7 | [Longest Well-Performing Interval](07-longest-well-performing-interval) | n; массив часов | Максимальная длина |
| 8 | [Longest Duplicate Substring](08-longest-duplicate-substring) | Строка a–z | Любая самая длинная повторяющаяся подстрока, пустая строка при отсутствии |
| 9 | [Repeated DNA Sequences](09-repeated-dna-sequences) | Строка A/C/G/T | Число ответов, затем по одной последовательности на строку |

Запуск из каталога задачи: `g++ -std=c++17 -O2 solution.cpp -o solution && ./solution` или `python3 solution.py`.

В задаче 8 хеши по модулю 2^64 используются с проверкой равенства самих подстрок, поэтому коллизии не меняют ответ, хотя могут ухудшать время работы. В задаче 9 код из 20 бит точно представляет любую строку ДНК длины 10.
