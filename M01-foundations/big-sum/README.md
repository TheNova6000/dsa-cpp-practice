# Big Sum

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | write |
| **Module** | M1: C++ Foundations |
| **Lesson** | Variables, types and overflow |
| **Topics** | types, overflow |
| **Verdict** | Accepted, all 14 tests passed |
| **Slowest test** | 124 ms (limit 1000 ms) |
| **Attempts** | 6 |
| **Hints used** | 0 of 3 |
| **Solved** | 29 Oct 2026, 23:38 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>A bank adds two account balances. Balances can be huge, and they can be negative (debts). Print the sum.</p>
<h3>Input</h3><p>One line with two integers <code>a</code> and <code>b</code>.</p>
<h3>Output</h3><p>Print <code>a + b</code>.</p>
<h3>Constraints</h3><ul><li>−10<sup>18</sup> ≤ a, b ≤ 10<sup>18</sup></li></ul>

## Samples

**Sample 1 input**

```text
2 3
```

**Sample 1 output**

```text
5
```

**Sample 2 input**

```text
-7 4
```

**Sample 2 output**

```text
-3
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 29 Oct 2026, 23:34 | WA | 4 | 41 ms |
| 2 | 29 Oct 2026, 23:35 | WA | 4 | 61 ms |
| 3 | 29 Oct 2026, 23:36 | WA | 4 | 37 ms |
| 4 | 29 Oct 2026, 23:37 | WA | 4 | 53 ms |
| 5 | 29 Oct 2026, 23:37 | WA | 4 | 53 ms |
| 6 | 29 Oct 2026, 23:38 | AC | - | 124 ms |

## Video walkthrough

[Overflow, Precision Errors, Calculation Order | C++ Basics - Part 2 | CP Course | EP 3](https://www.youtube.com/watch?v=9S-b52CSCbQ) by Luv
