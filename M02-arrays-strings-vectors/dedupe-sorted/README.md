# Unique Roll Numbers

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | write |
| **Module** | M2: Arrays, Strings and Vectors |
| **Lesson** | Vectors |
| **Topics** | vectors, sorted data |
| **Verdict** | Accepted, all 7 tests passed |
| **Slowest test** | 376 ms (limit 3000 ms) |
| **Attempts** | 5 |
| **Hints used** | 0 of 3 |
| **Solved** | 10 Dec 2026, 12:33 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>An attendance system logged roll numbers in sorted order, but some students tapped their card more than once.
Print how many different students came, then their roll numbers.</p>
<h3>Input</h3><p>The first line has <code>n</code>. The second line has <code>n</code> integers in non-decreasing order.</p>
<h3>Output</h3><p>First line: the number of distinct values <code>k</code>. Second line: the <code>k</code> distinct values in increasing order.</p>
<h3>Constraints</h3><ul><li>1 ≤ n ≤ 2 × 10<sup>5</sup></li><li>|a<sub>i</sub>| ≤ 10<sup>9</sup></li></ul>

## Samples

**Sample 1 input**

```text
7
3 3 5 8 8 8 10
```

**Sample 1 output**

```text
4
3 5 8 10
```

**Sample 2 input**

```text
3
4 4 4
```

**Sample 2 output**

```text
1
4
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 10 Dec 2026, 12:27 | WA | 5 | 128 ms |
| 2 | 10 Dec 2026, 12:30 | WA | 1 | 100 ms |
| 3 | 10 Dec 2026, 12:30 | WA | 5 | 157 ms |
| 4 | 10 Dec 2026, 12:31 | WA | 5 | 174 ms |
| 5 | 10 Dec 2026, 12:33 | AC | - | 376 ms |

## Video walkthrough

[Remove Duplicates from Sorted Array | Leetcode 26 | Top 150 interview question series](https://www.youtube.com/watch?v=xnj-GjdboGE) by Technosage
