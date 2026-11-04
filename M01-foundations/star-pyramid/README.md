# Star Pyramid

| | |
|---|---|
| **Difficulty** | Easy |
| **Type** | write |
| **Module** | M1: C++ Foundations |
| **Lesson** | Loops and nested loops |
| **Topics** | nested loops, patterns |
| **Verdict** | Accepted, all 7 tests passed |
| **Slowest test** | 44 ms (limit 1000 ms) |
| **Attempts** | 1 |
| **Hints used** | 0 of 3 |
| **Solved** | 4 Nov 2026, 20:23 |

Language: C++20, compiled with `g++ -std=c++20 -O2`.

## Problem

<p>Print a centred pyramid of stars with <code>n</code> rows. For n = 3:</p>
<pre>  *
 ***
*****</pre>
<h3>Input</h3><p>One integer <code>n</code>.</p>
<h3>Output</h3><p>The pyramid: row <code>i</code> (1-based) has <code>n − i</code> spaces followed by <code>2i − 1</code> stars.
Spaces at the end of a line are ignored.</p>
<h3>Constraints</h3><ul><li>1 ≤ n ≤ 100</li></ul>

## Samples

**Sample 1 input**

```text
3
```

**Sample 1 output**

```text
  *
 ***
*****
```

**Sample 2 input**

```text
1
```

**Sample 2 output**

```text
*
```

## My solution

[`solution.cpp`](solution.cpp)

## Attempts

| # | When | Verdict | Failed on test | Slowest test |
|---|---|---|---|---|
| 1 | 4 Nov 2026, 20:23 | AC | - | 44 ms |

## Video walkthrough

[Full Triangle/Pyramid Pattern Printing (With C++ Code) | Pattern Printing Programs](https://www.youtube.com/watch?v=5YcFYZGxatM) by Simple Snippets
