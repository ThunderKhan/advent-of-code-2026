# Advent of Code 2026

[![C++20](https://img.shields.io/badge/C%2B%2B-20-00599C?style=flat-square)](https://isocpp.org/)
[![Stars](https://img.shields.io/badge/stars-2%2F24-e6b422?style=flat-square)](https://adventofcode.com/2026)
[![License](https://img.shields.io/badge/license-MIT-lightgrey?style=flat-square)](LICENSE)

C++ solutions for [Advent of Code 2026](https://adventofcode.com/2026), with algorithmic approaches and complexity analysis.

## Progress

**2 / 24 stars · 1 / 12 days completed**

| Day | Puzzle | Part 1 | Part 2 | Approach |
| :-- | :-- | :--: | :--: | :-- |
| 01 | [Dusty Shed](https://adventofcode.com/2026/day/1) | [★](day01/part1.cpp) | [★](day01/part2.cpp) | Frequency counting, single-pass selection |
| 02 | — | ☆ | ☆ | — |
| 03 | — | ☆ | ☆ | — |
| 04 | — | ☆ | ☆ | — |
| 05 | — | ☆ | ☆ | — |
| 06 | — | ☆ | ☆ | — |
| 07 | — | ☆ | ☆ | — |
| 08 | — | ☆ | ☆ | — |
| 09 | — | ☆ | ☆ | — |
| 10 | — | ☆ | ☆ | — |
| 11 | — | ☆ | ☆ | — |
| 12 | — | ☆ | ☆ | — |

## Complexity

Let `N` be the number of input IDs and `K` the number of distinct IDs.

| Day | Part | Time | Space |
| :-- | :-- | :-- | :-- |
| 01 | 1 | O(N) average | O(K) |
| 01 | 2 | O(N) average | O(K) |

Day 1 uses an `unordered_map` to count frequencies, followed by a single traversal of the distinct IDs to select three extrema without sorting.

## Running the solutions

Requirements: GCC (g++) with C++20 support.

Clone the repository and navigate to the relevant day:

```sh
git clone https://github.com/ThunderKhan/advent-of-code-2026.git
cd advent-of-code-2026/day01
```

Download your personal puzzle input from Advent of Code and save it as `input.txt` in the day's directory.

**Windows (PowerShell):**

```powershell
g++ -std=c++20 -O2 -Wall -Wextra part1.cpp -o part1.exe
.\part1.exe
```

**Linux / WSL:**

```sh
g++ -std=c++20 -O2 -Wall -Wextra part1.cpp -o part1.out
./part1.out
```

Replace `part1` with `part2` to run the second solution.

## Repository conventions

- Each day has its own directory (`day01/`, `day02/`, etc.).
- Each puzzle part has a separate C++ source file.
- Personal puzzle inputs, credentials and compiled binaries are excluded from version control.
- Original puzzle descriptions are available on the official Advent of Code website.

## License

Source code is licensed under the [MIT License](LICENSE).
