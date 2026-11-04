# Mirror Number

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | write |
| **Module** | M1: C++ Foundations |
| **Lesson** | Loops and nested loops |
| **Topics** | loops, digits |
| **Verdict** | Accepted, all 6 tests passed |
| **Slowest test** | 77 ms (limit 1000 ms) |
| **Attempts** | 3 |
| **Hints used** | 0 of 3 |
| **Solved** | 4 Nov 2026, 19:59 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>Print each number with its digits in reverse order. Leading zeros of the result are dropped,
so the mirror of <code>1200</code> is <code>21</code>.</p>
<h3>Input</h3><p>The first line has <code>t</code>. Each of the next <code>t</code> lines has one integer <code>n</code>.</p>
<h3>Output</h3><p>For each <code>n</code> print its reverse.</p>
<h3>Constraints</h3><ul><li>1 ≤ t ≤ 10<sup>4</sup></li><li>1 ≤ n ≤ 10<sup>18</sup></li></ul>

## Samples

**Sample 1 input**

```text
3
1234
1200
7
```

**Sample 1 output**

```text
4321
21
7
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 4 Nov 2026, 19:33 | AC | - | 54 ms |
| 2 | 4 Nov 2026, 19:50 | CE | - | 0 ms |
| 3 | 4 Nov 2026, 19:59 | AC | - | 77 ms |

## Video walkthrough

[How To Reverse a Number in C++ Programming Language](https://www.youtube.com/watch?v=8uI6hKp3jYs) by Example Program
