# Fix: Coldest Night Record

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | fix |
| **Module** | M2: Arrays, Strings and Vectors |
| **Lesson** | Arrays |
| **Topics** | arrays, initialisation |
| **Verdict** | Accepted, all 7 tests passed |
| **Slowest test** | 233 ms (limit 3000 ms) |
| **Attempts** | 4 |
| **Hints used** | 0 of 3 |
| **Solved** | 10 Dec 2026, 00:02 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p class="fixnote">This program has a bug: it works in summer but not in winter. Find it and fix it.</p>
<p>A weather station in the mountains records the temperature every night. Print the <b>highest</b> temperature recorded.</p>
<h3>Input</h3><p>The first line has <code>n</code>. The second line has <code>n</code> integers: the temperatures.</p>
<h3>Output</h3><p>The maximum temperature.</p>
<h3>Constraints</h3><ul><li>1 ≤ n ≤ 10<sup>5</sup></li><li>−10<sup>9</sup> ≤ t<sub>i</sub> ≤ 10<sup>9</sup></li></ul>

## Samples

**Sample 1 input**

```text
4
12 31 7 25
```

**Sample 1 output**

```text
31
```

**Sample 2 input**

```text
3
-5 -2 -9
```

**Sample 2 output**

```text
-2
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 9 Dec 2026, 23:55 | RE | 1 | 29 ms |
| 2 | 9 Dec 2026, 23:59 | WA | 3 | 43 ms |
| 3 | 10 Dec 2026, 00:01 | WA | 3 | 103 ms |
| 4 | 10 Dec 2026, 00:02 | AC | - | 233 ms |

## Video walkthrough

[Find maximum element in an array (Largest element)](https://www.youtube.com/watch?v=y1bUfuTkmic) by Vivekanand Khyade - Algorithm Every Day
