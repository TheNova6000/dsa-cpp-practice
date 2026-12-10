# Carousel Rotation

| | |
|---|---|
| **Difficulty** | Medium |
| **Type** | write |
| **Module** | M2: Arrays, Strings and Vectors |
| **Lesson** | Vectors |
| **Topics** | vectors, modulo, complexity |
| **Verdict** | Accepted, all 9 tests passed |
| **Slowest test** | 1327 ms (limit 3000 ms) |
| **Attempts** | 3 |
| **Hints used** | 0 of 3 |
| **Solved** | 10 Dec 2026, 16:09 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>A carousel shows <code>n</code> photos in a row. Each tick, every photo moves one place to the right, and the last one wraps around to the front.
Print the row after <code>k</code> ticks.</p>
<h3>Input</h3><p>The first line has <code>n</code> and <code>k</code>. The second line has <code>n</code> integers: the photo IDs.</p>
<h3>Output</h3><p>The IDs after <code>k</code> rotations, separated by spaces.</p>
<h3>Constraints</h3><ul><li>1 ≤ n ≤ 10<sup>5</sup></li><li>0 ≤ k ≤ 10<sup>18</sup></li></ul>

## Samples

**Sample 1 input**

```text
5 2
1 2 3 4 5
```

**Sample 1 output**

```text
4 5 1 2 3
```

**Sample 2 input**

```text
3 7
10 20 30
```

**Sample 2 output**

```text
30 10 20
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 10 Dec 2026, 16:06 | TLE | 5 | 3616 ms |
| 2 | 10 Dec 2026, 16:08 | WA | 5 | 87 ms |
| 3 | 10 Dec 2026, 16:09 | AC | - | 1327 ms |

## Video walkthrough

[Rotate Array - Leetcode 189 - Python](https://www.youtube.com/watch?v=BHr381Guz3Y) by NeetCode
