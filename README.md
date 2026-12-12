*This project has been created as part of the 42 curriculum by aakioud, yabaadi.*

# Push_swap

## Description

**Push_swap** sorts a list of unique integers using two stacks, `a` and `b`, and a limited set of operations. Stack `a` starts with the input values (the first argument is the top), while `b` starts empty. The goal is to put all values in ascending order in `a`, with `b` empty.

The program includes four strategies: **Simple**, **Medium**, **Complex**, and **Adaptive**. The adaptive strategy measures the initial disorder and selects a method according to the result. The project is written in C and uses doubly linked-list stacks.

## Allowed operations

| Operation | Action |
| --- | --- |
| `sa`, `sb` | Swap the first two elements of `a` or `b`. |
| `ss` | Perform `sa` and `sb` together. |
| `pa`, `pb` | Push the top element from `b` to `a`, or from `a` to `b`. |
| `ra`, `rb` | Rotate a stack upwards: its first element moves to the bottom. |
| `rr` | Perform `ra` and `rb` together. |
| `rra`, `rrb` | Reverse rotate a stack: its last element moves to the top. |
| `rrr` | Perform `rra` and `rrb` together. |

An operation has no effect when its stack does not contain enough elements. Each generated instruction is printed on a separate line.

## Instructions

### Compilation

```bash
make
make bonus
```

Use `make clean`, `make fclean`, and `make re` for the corresponding cleanup and rebuild operations. The Makefile must avoid unnecessary relinking.

The subject forbids global variables. The allowed system calls are `read`, `write`, `malloc`, `free`, and `exit`; Libft and a self-written `ft_printf` (or equivalent) are allowed. The Makefile must provide `NAME`, `all`, `clean`, `fclean`, and `re`.

### Running the program

```bash
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] <numbers>
```

The strategy selector is optional. `--adaptive` is the default. Numbers can be supplied as separate arguments or as one quoted string:

```bash
./push_swap 4 67 3 87 23
./push_swap "4 67 3 87 23"
./push_swap --medium 5 4 3 2 1
./push_swap --complex --bench 4 67 3 87 23
```

The four selectors force their corresponding strategies, regardless of input size or disorder. With no arguments, the program prints nothing. Invalid input (non-integers, values outside the `int` range, or duplicates) produces `Error\n` on standard error.

### Checking the result

After building the bonus program:

```bash
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG
```

The checker reads instructions from standard input until EOF, validates and executes them. It prints `OK` if `a` is sorted and `b` is empty, `KO` otherwise, and `Error` on standard error for invalid arguments or instructions. With no arguments, it prints nothing.

## Technical choices and algorithms

### Stack representation and ranks

Each stack is a doubly linked list. A stack stores its top, bottom, and size; each node stores its value and links to the previous and next nodes.

Before sorting, each value receives a rank based on how many input values are smaller than it. Since duplicates are rejected, ranks go from `0` to `n - 1`. Ranks make chunk and radix sorting easier without changing the original values.

### Disorder

Disorder is calculated **before any moves**. The program compares pairs of values in the original stack. Whenever a bigger value appears before a smaller one, that pair is counted as a mistake. The disorder is the number of mistakes divided by the total number of pairs.

The result is between `0` (already sorted) and `1` (reverse order). For fewer than two values, it is `0`. In `--bench` mode, it is displayed as a percentage with two decimal places.

### 1. Simple — `O(n^2)`

The algorithm repeatedly finds the smallest remaining rank in `a`, brings it to the top using the nearer direction (`ra` or `rra`), then sends it to `b` with `pb`. When three values remain, it sorts them with a small dedicated routine. Finally, it moves the values back to `a` using `pa`.

In the worst case, up to `n` extractions may each need up to `O(n)` rotations. Therefore, the generated operations are **`O(n^2)`**.

### 2. Medium — `O(n√n)`

The Medium strategy uses chunks with a width close to `√n`. It moves through the ranks with a moving boundary and distributes values from `a` to both ends of `b`:

- A rank at or below the current boundary is pushed with `pb`, then `rb` moves it to the bottom of `b`.
- A rank inside the current range is pushed with `pb` and stays at the top.
- Values outside the range stay in `a` while `ra` brings another value to the top.

This two-ended organization keeps the larger remaining ranks close to one end of `b`. To rebuild `a`, the algorithm finds the largest rank in `b`, rotates it to the top using `rb` or `rrb`, and sends it back with `pa`. Because the distribution keeps that rank within approximately one chunk of an end, each extraction needs at most about `√n` rotations.

There are `n` elements to move back, so the generated operations are **`O(n√n)`**. The search for the largest rank is an internal scan; the complexity classes in this project count the Push_swap operations that the program generates.

### 3. Complex — `O(n log n)`

The Complex strategy uses binary LSD radix sort on the normalized ranks. It checks the bits from the least significant to the most significant:

- If the current rank has a `1` in that bit, it rotates in `a` with `ra`.
- If the bit is `0`, it pushes the value to `b` with `pb`.
- After processing the stack for that bit, it moves all values back with `pa`.

There are `O(log n)` bit passes, and each pass processes `n` values using `O(n)` operations. The total is **`O(n log n)`**.

### 4. Adaptive

Adaptive measures disorder before sorting and selects a strategy using the required thresholds:

| Initial disorder | Method | Complexity target |
| --- | --- | --- |
| Below `0.2` | Simple | `O(n^2)` |
| From `0.2` to below `0.5` | Medium (chunks) | `O(n√n)` |
| `0.5` or higher | Complex (radix) | `O(n log n)` |

The thresholds follow the three disorder ranges in the subject. Simple is used for low disorder, chunk sorting for medium disorder, and radix for high disorder. For small inputs (fewer than six values), Adaptive uses the Simple method in the medium- and high-disorder ranges; two values are handled directly.

The complexity classes refer to the **number of generated Push_swap operations**, as required by the subject.

## Benchmark mode

Add `--bench` to print benchmark information to **standard error**, keeping the operation sequence on standard output. It reports:

- Initial disorder as a percentage with two decimal places.
- Strategy name and complexity class.
- Total number of operations.
- The count of each operation: `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, and `rrr`.

## Performance targets

These are the evaluation targets specified by the subject, not claimed test results:

| Input size | Pass | Good | Excellent |
| --- | ---: | ---: | ---: |
| 100 random numbers | Under 2,000 operations | Under 1,500 | Under 700 |
| 500 random numbers | Under 12,000 operations | Under 8,000 | Under 5,500 |

## Bonus: checker

The `checker` program receives the initial numbers as arguments and the operations through standard input. It checks that every instruction is valid, executes them on the two stacks, then prints `OK` when `a` is sorted and `b` is empty, or `KO` otherwise. Invalid input or instructions produce `Error` on standard error. The checker uses `get_next_line` to read instructions line by line.

## Team contributions

The following sections summarize each learner’s main files and contributions.

### aakioud

Main files: `bench.c`, `disorder.c`, `chunk.c`, `ft_simple.c`, `parser.c`, `parser_bonus.c`, `push_swap.c`, `stack_utils.c`, `ft_rrops.c`, `ft_rrops_bonus.c`, `ft_sops.c`, `ft_sops_bonus.c`, `checker_bonus.c`, `free_mem_bonus.c`, `helper_bonus.c`.

Main areas: disorder and rank handling, Simple and Medium strategies, benchmark output, argument parsing, swap and reverse-rotate operations, and checker-related code.

### yabaadi

Main files: `free_mem.c`, `ft_radix.c`, `ft_pops.c`, `ft_pops_bonus.c`, `ft_rops.c`, `ft_rops_bonus.c`, `ft_split.c`, `ft_split_bonus.c`, `ft_init.c`, `sort_tiny.c`, `utils.c`, `utils.bonus.c`, `get_next_line.c`, `get_next_line_utils.c`.

Main areas: Complex radix strategy, small-stack sorting, stack initialization, push and rotate operations, input splitting, utility and memory functions, and line reading for the checker.

## Resources and AI usage

**References:**
- The 42 Push_swap subject for the rules, operations, algorithms, disorder ranges, and evaluation targets.
- Linux man-pages: [`read(2)`](https://man7.org/linux/man-pages/man2/read.2.html), [`write(2)`](https://man7.org/linux/man-pages/man2/write.2.html), [`malloc(3)`](https://man7.org/linux/man-pages/man3/malloc.3.html), and [`free(3)`](https://man7.org/linux/man-pages/man3/free.3.html).
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort) for the basic sorting technique used by the Complex strategy.

**AI usage:** AI was used as a learning and documentation aid to clarify stack operations, disorder, algorithm design and complexity, discuss implementation questions and edge cases.
