# Reverse the Queue

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | write |
| **Module** | M2: Arrays, Strings and Vectors |
| **Lesson** | Arrays |
| **Topics** | arrays, traversal |
| **Verdict** | Accepted, all 7 tests passed |
| **Slowest test** | 223 ms (limit 3000 ms) |
| **Attempts** | 11 |
| **Hints used** | 0 of 3 |
| **Solved** | 10 Dec 2026, 10:30 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>Students joined a queue in order. The teacher wants to call them in <b>reverse</b> order. Print the student IDs from last to first.</p>
<h3>Input</h3><p>The first line has <code>n</code>. The second line has <code>n</code> integers.</p>
<h3>Output</h3><p>The same numbers in reverse order, separated by spaces.</p>
<h3>Constraints</h3><ul><li>1 ≤ n ≤ 10<sup>5</sup></li><li>|a<sub>i</sub>| ≤ 10<sup>9</sup></li></ul>

## Samples

**Sample 1 input**

```text
5
1 2 3 4 5
```

**Sample 1 output**

```text
5 4 3 2 1
```

**Sample 2 input**

```text
1
42
```

**Sample 2 output**

```text
42
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 10 Dec 2026, 01:20 | WA | 4 | 32 ms |
| 2 | 10 Dec 2026, 01:23 | WA | 4 | 36 ms |
| 3 | 10 Dec 2026, 01:24 | WA | 4 | 42 ms |
| 4 | 10 Dec 2026, 01:25 | WA | 4 | 75 ms |
| 5 | 10 Dec 2026, 01:27 | WA | 4 | 105 ms |
| 6 | 10 Dec 2026, 01:28 | WA | 4 | 98 ms |
| 7 | 10 Dec 2026, 01:29 | WA | 4 | 92 ms |
| 8 | 10 Dec 2026, 01:30 | WA | 4 | 83 ms |
| 9 | 10 Dec 2026, 01:31 | WA | 4 | 87 ms |
| 10 | 10 Dec 2026, 10:29 | WA | 1 | 42 ms |
| 11 | 10 Dec 2026, 10:30 | AC | - | 223 ms |

## Video walkthrough

[DSA #13 | Arrays & Strings | Reverse an Array using Two Pointers](https://www.youtube.com/watch?v=N_9zby5DR1Y) by Mohit Decodes
