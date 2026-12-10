# Fix: Grace Marks

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | fix |
| **Module** | M2: Arrays, Strings and Vectors |
| **Lesson** | Vectors |
| **Topics** | vectors, references, functions |
| **Verdict** | Accepted, all 5 tests passed |
| **Slowest test** | 124 ms (limit 3000 ms) |
| **Attempts** | 1 |
| **Hints used** | 0 of 3 |
| **Solved** | 10 Dec 2026, 12:06 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p class="fixnote">This program has a bug: the grace marks never show up. Find it and fix it.</p>
<p>A college adds <code>g</code> grace marks to every student, but no mark may go above 100. Print the new marks.</p>
<h3>Input</h3><p>The first line has <code>n</code> and <code>g</code>. The second line has <code>n</code> marks.</p>
<h3>Output</h3><p>The marks after adding grace (capped at 100), separated by spaces.</p>
<h3>Constraints</h3><ul><li>1 ≤ n ≤ 10<sup>5</sup></li><li>0 ≤ g ≤ 100</li><li>0 ≤ mark ≤ 100</li></ul>

## Samples

**Sample 1 input**

```text
4 5
30 97 100 64
```

**Sample 1 output**

```text
35 100 100 69
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 10 Dec 2026, 12:06 | AC | - | 124 ms |

## Video walkthrough

[C++ pass by VALUE vs pass by REFERENCE? 📧](https://www.youtube.com/watch?v=ao0I1ViVV6U) by Bro Code
