# Fix: Collatz Steps

| | |
|---|---|
| **Difficulty** | Medium |
| **Type** | fix |
| **Module** | M1: C++ Foundations |
| **Lesson** | Loops and nested loops |
| **Topics** | loops, overflow |
| **Verdict** | Accepted, all 6 tests passed |
| **Slowest test** | 107 ms (limit 1000 ms) |
| **Attempts** | 1 |
| **Hints used** | 0 of 3 |
| **Solved** | 6 Nov 2026, 09:49 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p class="fixnote">This program has a bug: it never finishes for some inputs. Find it and fix it.</p>
<p>Take a positive integer. If it is even, halve it; if it is odd, triple it and add one. Repeat until you reach 1.
The Collatz conjecture says you always get there. Count how many steps it takes.</p>
<h3>Input</h3><p>The first line has <code>t</code>. Each of the next <code>t</code> lines has one integer <code>n</code>.</p>
<h3>Output</h3><p>For each <code>n</code> print the number of steps needed to reach 1 (0 if n is already 1).</p>
<h3>Constraints</h3><ul><li>1 ≤ t ≤ 1000</li><li>1 ≤ n &lt; 10<sup>6</sup></li></ul>

## Samples

**Sample 1 input**

```text
3
1
6
27
```

**Sample 1 output**

```text
0
8
111
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 6 Nov 2026, 09:49 | AC | - | 107 ms |

## Video walkthrough

[Collatz Conjecture Program in CPP and Assembly](https://www.youtube.com/watch?v=1Ag5FNBlxc4) by Halston Robbins
