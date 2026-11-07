# Задачи

Для сборки и запуска всех проверок перейдите в папку `08` и выполните `make run`.

## Richest Customer Wealth
https://leetcode.com/problems/richest-customer-wealth

Дана матрица `accounts`, где `accounts[i][j]` — сумма денег на `j`-м счете `i`-го клиента. Найдите максимальное суммарное состояние клиента.

Пример: `[[1, 2, 3], [3, 2, 1]] -> 6`.

## Find First and Last Position of Element in Sorted Array
https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array

Дан отсортированный массив целых чисел и значение `target`. Верните начальный и конечный индексы его вхождения. Если значение не встречается, верните `[-1, -1]`. Время работы должно быть `O(log n)`.

Пример: `[5, 7, 7, 8, 8, 10]`, `target = 8 -> [3, 4]`.

## Guess Number Higher or Lower
https://leetcode.com/problems/guess-number-higher-or-lower

Загадано число от `1` до `n`. Функция `guess(num)` сообщает, больше ли загаданное число, меньше или равно `num`. Найдите загаданное число с помощью минимально возможного числа запросов.

Пример: `n = 10`, загаданное число `6 -> 6`.

## Search in Rotated Sorted Array
https://leetcode.com/problems/search-in-rotated-sorted-array

Дан массив уникальных чисел, который был отсортирован по возрастанию, а затем циклически сдвинут. Найдите индекс `target` за время `O(log n)` или верните `-1`, если его нет.

Пример: `[4, 5, 6, 7, 0, 1, 2]`, `target = 0 -> 4`.

## Sqrt(x)
https://leetcode.com/problems/sqrtx

Для неотрицательного целого числа `x` верните целую часть его квадратного корня, то есть наибольшее целое `r`, для которого `r * r <= x`. Не используйте встроенные функции возведения в степень.

Примеры: `x = 4 -> 2`, `x = 8 -> 2`.

## Koko Eating Bananas
https://leetcode.com/problems/koko-eating-bananas

Даны размеры куч бананов `piles` и число часов `h`. За час Коко ест из одной выбранной кучи не более `k` бананов. Если в кучке меньше k бананов, она съедает их все и больше не ест в течение этого часа.Найдите минимальную целую скорость `k`, позволяющую съесть все бананы не более чем за `h` часов.

Пример: `piles = [3, 6, 7, 11]`, `h = 8 -> 4`.

## Maximum Distance Between a Pair of Values
https://leetcode.com/problems/maximum-distance-between-a-pair-of-values

Даны два массива `nums1` и `nums2`, отсортированные по невозрастанию. Найдите максимальную разницу `j - i` для индексов, удовлетворяющих `i <= j` и `nums1[i] <= nums2[j]`. Если подходящей пары нет, верните `0`.

Пример: `nums1 = [55, 30, 5]`, `nums2 = [100, 20, 10, 10, 5] -> 2`.