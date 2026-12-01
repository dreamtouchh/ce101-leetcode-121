# CE101 - LeetCode 121: Best Time to Buy and Sell Stock

Student: CAN AVCI - ID: 240170180
Course: CE101 Algorithms and Computer Programming I, Altinbas University, Fall 2026
Problem: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
Repository: https://github.com/dreamtouchh/ce101-leetcode-121

## Problem
Given an array of daily stock prices, buy once and sell once on a LATER day to get the
largest profit. If no profitable trade exists, return 0. Selling before buying is not allowed.

## Files
| File | Description |
|---|---|
| `original.c` | Starter program (O(n^2) time, O(n) space) + two extra tests |
| `optimized_time.c` | One-pass solution (O(n) time, O(1) space) |
| `optimized_space.c` | Identical to `optimized_time.c`; it already uses the minimum O(1) auxiliary space (see report, Q5b) |
| `report.pdf` | Written report (answers to Q1-Q5, traces, comparison, AI disclosure) |
| `screenshots/` | `test_original.png`, `extra_tests.png` (terminal screenshots) |

## Compile and run (GCC, C99)
```
gcc -std=c99 -Wall -Wextra original.c -o original
./original

gcc -std=c99 -Wall -Wextra optimized_time.c -o optimized_time
./optimized_time

gcc -std=c99 -Wall -Wextra optimized_space.c -o optimized_space
./optimized_space
```
On Windows use `original.exe` instead of `./original`.

## Tests
| Input | Expected | Note |
|---|---|---|
| `{7,1,5,3,6,4}` | 5 | buy 1, sell 6 |
| `{7,6,4,3,1}` | 0 | prices only fall |
| `{5}` | 0 | edge case: one price |
| `{3,8,2,9}` | 7 | buy 2, sell 9 (not 3->8 = 5) |

All four give the same result in all three programs.

## Complexity
| Version | Time | Auxiliary space |
|---|---|---|
| original.c | O(n^2) | O(n) |
| optimized_time.c / optimized_space.c | O(n) | O(1) |

## AI use
AI (Claude) was used as a learning/drafting assistant. Details are in the AI disclosure section of `report.pdf`.
