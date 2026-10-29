# Fix: Uptime Clock

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | fix |
| **Module** | M1: C++ Foundations |
| **Lesson** | Variables, types and overflow |
| **Topics** | types, division, modulo |
| **Verdict** | Accepted, all 16 tests passed |
| **Slowest test** | 129 ms (limit 1000 ms) |
| **Attempts** | 3 |
| **Hints used** | 0 of 3 |
| **Solved** | 29 Oct 2026, 23:46 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p class="fixnote">This program has a bug: it works on small uptimes but not on big ones. Find it and fix it.</p>
<p>A server reports its uptime as a number of seconds. Convert it to days, hours, minutes and seconds.</p>
<h3>Input</h3><p>One integer <code>s</code>, the uptime in seconds.</p>
<h3>Output</h3><p>Print four integers separated by spaces: days, hours (0–23), minutes (0–59) and seconds (0–59).</p>
<h3>Constraints</h3><ul><li>0 ≤ s ≤ 10<sup>15</sup></li></ul>

## Samples

**Sample 1 input**

```text
3725
```

**Sample 1 output**

```text
0 1 2 5
```

**Sample 2 input**

```text
90061
```

**Sample 2 output**

```text
1 1 1 1
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 29 Oct 2026, 23:39 | WA | 11 | 60 ms |
| 2 | 29 Oct 2026, 23:45 | WA | 11 | 42 ms |
| 3 | 29 Oct 2026, 23:46 | AC | - | 129 ms |

## Video walkthrough

[C and C++ program to convert seconds into hours minutes and seconds](https://www.youtube.com/watch?v=4UzMy3EStcA) by United Top Tech
