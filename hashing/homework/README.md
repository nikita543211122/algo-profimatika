# Домашнее задание: хэширование

Все решения — отдельные программы на C++ и Python, ввод через stdin, вывод через stdout. Для задач LeetCode ниже задан собственный текстовый формат; он не является форматом отправки на LeetCode. Строки и числа удовлетворяют ограничениям исходных задач. В таблице разделитель «;» означает следующую строку ввода (для C++ допустимы пробельные разделители).

| # | Задача | Ввод | Вывод |
|---|---|---|---|
| 1 | [Хеш-функция](01-string-hash) | Непустая ASCII-строка без пробелов | Полиномиальный хеш: основание 257, модуль 1000000007, код байта + 1 |
| 2 | [Codeforces B](https://codeforces.com/group/MwZqR4Zf5z/contest/711077/problem/B) | Условие недоступно | Решение пока не добавлено |
| 3 | [Isomorphic Strings](03-isomorphic-strings) | s; t (ASCII-строки, включая пробелы) | YES / NO |
| 4 | [Codeforces E](https://codeforces.com/group/MwZqR4Zf5z/contest/711077/problem/E) | Условие недоступно | Решение пока не добавлено |
| 5 | [Count Complete Subarrays](05-count-complete-subarrays) | n; массив | Количество подмассивов |
| 6 | [Square Equals Product](06-square-equals-product) | n m; первый массив; второй массив (положительные числа) | Количество троек |
| 7 | [Insert Delete GetRandom](07-insert-delete-getrandom) | q; q строк: insert x, remove x или getRandom | true / false или случайное значение; getRandom только для непустого множества |
| 8 | [Longest Substring Without Repeating](08-longest-substring-without-repeating) | Одна ASCII-строка, допускаются пробелы и пустая строка | Максимальная длина |
| 9 | [Count Unique Characters](09-count-unique-characters) | Строка A–Z | Сумма числа уникальных символов по всем подстрокам |
| 10 | [Distinct Characters Queries](10-distinct-characters-queries) | Оригинальный формат Codeforces 1234D | Оригинальный формат Codeforces |

Запуск из каталога задачи: `g++ -std=c++17 -O2 solution.cpp -o solution && ./solution` или `python3 solution.py`.

В задаче 10 используется дерево отрезков с 26-битными масками: обновление и запрос за O(log n), без итераторов множества.
