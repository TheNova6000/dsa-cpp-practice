# Fix: Sort Three

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | fix |
| **Module** | M1: C++ Foundations |
| **Lesson** | Functions, references and scope |
| **Topics** | functions, references |
| **Verdict** | Accepted, all 5 tests passed |
| **Slowest test** | 52 ms (limit 1000 ms) |
| **Attempts** | 1 |
| **Hints used** | 0 of 3 |
| **Solved** | 30 Nov 2026, 19:30 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p class="fixnote">This program has a bug. Find it and fix it.</p>
<p>A scoreboard sorts three scores from smallest to largest. The program uses a helper function <code>swapValues</code>,
but the output is never sorted.</p>
<h3>Input</h3><p>The first line has <code>t</code>. Each of the next <code>t</code> lines has three integers.</p>
<h3>Output</h3><p>For each line, print the three numbers in increasing order.</p>
<h3>Constraints</h3><ul><li>1 ≤ t ≤ 1000</li><li>−10<sup>9</sup> ≤ each number ≤ 10<sup>9</sup></li></ul>

## Samples

**Sample 1 input**

```text
3
3 1 2
5 5 1
1 2 3
```

**Sample 1 output**

```text
1 2 3
1 5 5
1 2 3
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 30 Nov 2026, 19:30 | AC | - | 52 ms |

## Video walkthrough

[Sort Three Numbers | C Programming Example](https://www.youtube.com/watch?v=jNom4U0B3Y0) by Portfolio Courses
