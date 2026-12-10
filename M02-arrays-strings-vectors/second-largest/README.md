# Runner-up Score

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | write |
| **Module** | M2: Arrays, Strings and Vectors |
| **Lesson** | Arrays |
| **Topics** | arrays, single pass |
| **Verdict** | Accepted, all 10 tests passed |
| **Slowest test** | 252 ms (limit 3000 ms) |
| **Attempts** | 6 |
| **Hints used** | 0 of 3 |
| **Solved** | 10 Dec 2026, 12:05 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>In a quiz, the runner-up is the player with the <b>second-highest distinct</b> score. Print that score.</p>
<h3>Input</h3><p>The first line has <code>n</code>. The second line has <code>n</code> integers: the scores.</p>
<h3>Output</h3><p>The second-highest distinct score, or <code>NONE</code> if all scores are equal.</p>
<h3>Constraints</h3><ul><li>1 ≤ n ≤ 10<sup>5</sup></li><li>|s<sub>i</sub>| ≤ 10<sup>9</sup></li></ul>

## Samples

**Sample 1 input**

```text
5
40 90 70 90 60
```

**Sample 1 output**

```text
70
```

**Sample 2 input**

```text
3
5 5 5
```

**Sample 2 output**

```text
NONE
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 10 Dec 2026, 12:04 | WA | 6 | 121 ms |
| 2 | 10 Dec 2026, 12:04 | WA | 2 | 51 ms |
| 3 | 10 Dec 2026, 12:04 | WA | 2 | 54 ms |
| 4 | 10 Dec 2026, 12:04 | WA | 6 | 48 ms |
| 5 | 10 Dec 2026, 12:05 | WA | 2 | 52 ms |
| 6 | 10 Dec 2026, 12:05 | AC | - | 252 ms |

## Video walkthrough

[Find Second Largest Element in Array | Remove duplicates from Sorted Array | Arrays Intro Video](https://www.youtube.com/watch?v=37E9ckMDdTk) by take U forward
