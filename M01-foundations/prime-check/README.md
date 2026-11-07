# Prime or Not

| | |
|---|---|
| **Difficulty** | Medium |
| **Type** | write |
| **Module** | M1: C++ Foundations |
| **Lesson** | Loops and nested loops |
| **Topics** | loops, complexity, math |
| **Verdict** | Accepted, all 7 tests passed |
| **Slowest test** | 126 ms (limit 1000 ms) |
| **Attempts** | 7 |
| **Hints used** | 0 of 3 |
| **Solved** | 7 Nov 2026, 17:09 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>A cryptography class needs a quick primality test. For each number, say whether it is prime.</p>
<h3>Input</h3><p>The first line has <code>q</code>. Each of the next <code>q</code> lines has one integer <code>n</code>.</p>
<h3>Output</h3><p>For each <code>n</code> print <code>YES</code> if it is prime, otherwise <code>NO</code>.</p>
<h3>Constraints</h3><ul><li>1 ≤ q ≤ 20</li><li>1 ≤ n ≤ 10<sup>12</sup></li></ul>
<p class="note">Watch the time limit: 1 second.</p>

## Samples

**Sample 1 input**

```text
5
1
2
15
97
1000000007
```

**Sample 1 output**

```text
NO
YES
NO
YES
YES
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 7 Nov 2026, 16:25 | AC | - | 79 ms |
| 2 | 7 Nov 2026, 16:25 | AC | - | 64 ms |
| 3 | 7 Nov 2026, 17:01 | WA | 2 | 24 ms |
| 4 | 7 Nov 2026, 17:01 | WA | 2 | 21 ms |
| 5 | 7 Nov 2026, 17:04 | TLE | 3 | 2011 ms |
| 6 | 7 Nov 2026, 17:07 | AC | - | 125 ms |
| 7 | 7 Nov 2026, 17:09 | AC | - | 126 ms |

## Video walkthrough

[L3. Check if a Number if Prime or not | Maths Playlist](https://www.youtube.com/watch?v=MJcckSfoYdI) by take U forward
