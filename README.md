# push_swap

> Sort a stack of integers using two stacks and a limited set of operations — with as few moves as possible. A 1337 (42 Network) algorithm project.

![C](https://img.shields.io/badge/C-00599C?style=flat-square&logo=c&logoColor=white)
![Algorithm](https://img.shields.io/badge/sorting-algorithm-8A2BE2?style=flat-square)
![1337](https://img.shields.io/badge/1337-42%20Network-000000?style=flat-square)

## Overview

`push_swap` takes a list of integers and outputs the **shortest possible sequence of operations** that sorts them, using only two stacks (`a` and `b`) and a restricted instruction set. It's a pure **algorithms and optimization** project — the grade depends on how few moves your solution produces for 100 and 500 random numbers.

The **bonus** is a separate `checker` program that reads a list of operations and verifies whether they actually sort the stack (`OK` / `KO`).

## Allowed operations

`sa` `sb` `ss` (swap) · `pa` `pb` (push) · `ra` `rb` `rr` (rotate) · `rra` `rrb` `rrr` (reverse rotate)

## Approach

- Parse and validate the input (duplicates, non-numbers, overflow).
- Sort using a cost-based strategy across the two stacks, choosing at each step the move that brings the stacks closer to sorted for the lowest cost.
- Keep the operation count low, which is the whole point of the project.

## Build & use

```bash
git clone https://github.com/mouhcine-anter/push_swap.git
cd push_swap
make            # builds push_swap
make bonus      # builds the checker

# sort
./push_swap 3 2 5 1 4

# count the moves
./push_swap 3 2 5 1 4 | wc -l

# verify a sequence (bonus)
ARG="3 2 5 1 4"; ./push_swap $ARG | ./checker $ARG
```

## What I learned

- Designing and optimizing a **sorting algorithm** under tight constraints.
- Thinking in terms of **cost / number of operations**, not just correctness.
- Robust input parsing (overflow, duplicates, invalid tokens).
- Reusing my own tools (`ft_split`, `get_next_line`) across a bigger project.

## Tech

`C` · `linked lists / stacks` · `Make`

---

**Author:** Mouhcine Anter
[LinkedIn](https://www.linkedin.com/in/mouhcine-anter-bb9b712b6/) · [GitHub](https://github.com/mouhcine-anter)

<sub>Built as part of the 1337 (42 Network) curriculum.</sub>
