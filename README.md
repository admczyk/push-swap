
*This project has been created as part of the 42 curriculum by mirychel, kadamczy.*

# push_swap

## Description

`push_swap` is a sorting project from the 42 curriculum. Its goal is to sort a sequence of integers in ascending order using two stacks, `a` and `b`, and a restricted set of stack operations.

The program generates a sequence of instructions that transforms the initial stack into a sorted stack while aiming to minimize the number of operations.

The project explores sorting algorithms, linked lists, stack manipulation, input validation, algorithmic complexity, and performance measurement.

### Features

- Simple, Medium, Complex, and Adaptive sorting strategies.
- Specialized routines for small inputs.
- Input parsing and validation.
- Stack operations following the `push_swap` rules.
- Optional benchmarking with `--bench`.
- Disorder measurement and operation statistics.

## Instructions

### Compilation

Compile the project from the root directory of the repository:

```bash
make
```

This creates the `push_swap` executable.

The Makefile also provides the following rules:

```bash
make clean
make fclean
make re
```

- `make clean` removes object files.
- `make fclean` removes object files and the executable.
- `make re` rebuilds the project from scratch.

### Execution

The program accepts integers as arguments. A strategy flag can be used to select the sorting algorithm. If no strategy is specified, the Adaptive strategy is used.

Examples:

```bash
./push_swap 4 2 5 1 3
./push_swap --simple 3 2 1
./push_swap --medium 5 1 4 2 3
./push_swap --complex 8 3 6 1 5 2
./push_swap --adaptive 4 1 3 2
```

A sequence can also be supplied as a single quoted argument:

```bash
./push_swap "4 2 5 1 3"
```

To display benchmark statistics, use `--bench`:

```bash
./push_swap --bench --adaptive 8 3 6 1 5 2
```

The program prints sorting operations to standard output. Benchmark information is intended to be displayed separately on standard error.

### Input validation

The program validates its input before sorting. Arguments must represent valid integers within the range of a signed 32-bit integer, and duplicate values are not allowed.

Invalid input should produce an `Error` message on standard error.

### Stack operations

The program uses the following operations:

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of stack A. |
| `sb` | Swap the first two elements of stack B. |
| `ss` | Swap the first two elements of both stacks. |
| `pa` | Push the top element of B onto A. |
| `pb` | Push the top element of A onto B. |
| `ra` | Rotate stack A upwards. |
| `rb` | Rotate stack B upwards. |
| `rr` | Rotate both stacks upwards. |
| `rra` | Reverse-rotate stack A. |
| `rrb` | Reverse-rotate stack B. |
| `rrr` | Reverse-rotate both stacks. |

## Algorithms

The project implements three explicit sorting strategies and an Adaptive strategy that selects an algorithm based on the initial disorder of the input. Specialized routines are used for small stacks.

### 1. Simple — Quadratic Sorting

**Implementation:** `simple_sort.c`

The Simple strategy sorts the stack through repeated comparisons and stack operations. It uses adjacent-element comparisons, swaps, rotations, and temporary transfers between stacks to progressively arrange the elements.

- **Target complexity:** O(n²).
- **Advantages:** straightforward logic and suitable for small inputs.
- **Disadvantages:** the number of operations grows quickly for larger inputs.

### 2. Medium — Chunk-Based Sorting

**Implementation:** `medium_sort.c`, `copy_sorted.c`

The Medium strategy creates a sorted copy of the input and uses the sorted order to determine the rank of each value. It divides the ranks into chunks of approximately √n elements.

Elements belonging to the current chunk are pushed from A to B. Rotations help position elements so that they can be retrieved in a useful order. This process continues until the elements have been transferred back to A in ascending order.

- **Target complexity:** O(n√n) as a design target.
- **Advantages:** reduces the work required compared with repeated quadratic sorting.
- **Disadvantages:** requires chunk management, rank lookup, and additional stack rotations.

The actual number of instructions depends on the input order and the positions of elements in the stacks.

### 3. Complex — Binary Radix Sort

**Implementation:** `complex_algorithm.c`, `complex_helper.c`

The Complex strategy uses binary radix sort. Before sorting, the original values are mapped to ranks according to their positions in a sorted copy. This process is known as rank normalization or coordinate compression.

The algorithm then processes the bits of the normalized ranks, starting with the least significant bit:

1. Inspect the current bit of the element at the top of A.
2. If the bit is `0`, push the element to B.
3. If the bit is `1`, rotate A.
4. After processing the elements in A, push the elements from B back to A.
5. Repeat the process for each bit needed to represent the largest rank.

Once all bit positions have been processed, the ranks are sorted. Because rank normalization preserves the relative order of the original values, the original integers are sorted as well.

- **Time complexity:** O(n log n) for the radix passes, with linear work per bit.
- **Advantages:** predictable performance and good scalability for larger inputs.
- **Disadvantages:** requires rank normalization and multiple bit-processing passes.

The complexity describes the algorithmic work, not the exact number of `push_swap` instructions.

### 4. Adaptive — Disorder-Based Selection

**Implementation:** `choose_algorithm.c`, `disorder_metric.c`

The Adaptive strategy calculates a disorder score to estimate how far the input is from ascending order. It counts pairs of elements that appear in the wrong relative order and expresses the result as a percentage of all possible pairs.

For distinct values:

- An already sorted sequence has a disorder score of 0%.
- A sequence in descending order has a disorder score of 100%.

The current thresholds are:

| Disorder score | Selected strategy |
|---|---|
| Below 20% | Simple |
| From 20% to below 50% | Medium |
| 50% or above | Complex |

The intention is to select a strategy appropriate to the initial arrangement of the input.

Calculating disorder requires O(n²) pair comparisons. This preprocessing cost should be considered when evaluating the overall runtime of the Adaptive strategy.

### Small Inputs

**Implementation:** `sort_little.c`

Dedicated routines handle small stacks without running a general sorting algorithm.

The implementation includes specialized functions for two, three, and up to five elements. These routines use a small number of stack operations to arrange the values efficiently.

## Benchmarking

The optional `--bench` flag enables performance reporting.

Benchmark information includes:

- Initial disorder percentage.
- Selected sorting strategy.
- Algorithm complexity label.
- Total operation count.
- Counts of push, swap, rotate, and reverse-rotate operations.

Benchmarking makes it possible to compare strategies and investigate how input ordering affects their performance.

## Project Structure

| File | Responsibility |
|---|---|
| `main.c` | Program entry point and execution flow. |
| `push_swap.h` | Shared structures, constants, and function declarations. |
| `parse_args.c` | Argument parsing. |
| `functions_checker.c` | Input validation and duplicate checking. |
| `ft_split.c` | Splitting a string into arguments. |
| `simple_sort.c` | Simple sorting strategy. |
| `medium_sort.c` | Medium chunk-based sorting strategy. |
| `complex_helper.c` | Rank normalization and preparation for radix sorting. |
| `complex_algorithm.c` | Complex radix sorting implementation. |
| `choose_algorithm.c` | Adaptive algorithm selection. |
| `disorder_metric.c` | Disorder calculation. |
| `sort_little.c` | Specialized sorting routines for small stacks. |
| `swap.c` | Swap operations. |
| `push.c` | Push operations. |
| `rotate.c` | Rotation operations. |
| `rev_rotate.c` | Reverse-rotation operations. |
| `stack_utils.c` | Stack-related helper functions. |
| `create_stacks.c` | Stack construction helpers. |
| `copy_sorted.c` | Sorted-copy creation. |
| `create_config.c` | Configuration and option handling. |
| `create_benchmark.c` | Benchmark initialization and metadata. |
| `display_benchmark.c` | Benchmark output. |
| `free_memory.c` | Memory cleanup. |
| `libft_hepler.c` | Shared string utilities reused from the team's previous library. |
| `libft_helper_counting.c` | Shared numeric helpers reused from the team's previous library. |
| `libft_helper_counting_2.c` | Shared numeric and output helpers reused from the team's previous library. |
| `Makefile` | Compilation and cleanup rules. |

## Team Contributions

The project was developed collaboratively by two students. File ownership is based on the creation and modification information in the source-file headers. Some files were modified by both contributors during integration.

### mirychel

Main contributions:

- Simple sorting strategy (`simple_sort.c`).
- Medium chunk-based sorting strategy (`medium_sort.c`).
- Specialized sorting routines for small inputs (`sort_little.c`).
- Argument parsing and input validation (`parse_args.c`, `functions_checker.c`).
- Sorted-copy helper (`copy_sorted.c`).
- Initial implementation of `main.c` and `complex_algorithm_2.c`.
- Modifications and integration of configuration, benchmark, stack-operation, and helper files.

### kadamczy

Main contributions:

- Swap and rotation operations (`swap.c`, `rotate.c`, `rev_rotate.c`).
- Disorder calculation (`disorder_metric.c`).
- Rank normalization and binary radix sorting (`complex_algorithm.c`, `complex_algorithm_2.c`).
- Stack utilities and memory management (`stack_utils.c`, `free_memory.c`).
- Argument splitting (`ft_split.c`).
- Initial implementation of configuration and benchmark-related files.

### Shared Code

The project reuses helper functions from a previously developed library. These files are treated as shared code and are not assigned to an individual contributor:

- `libft_hepler.c`
- `libft_helper_counting.c`
- `libft_helper_counting_2.c`

Both contributors integrated and used these utilities in the project.

## Resources

- [42 School](https://42.fr/) — curriculum and project requirements.
- [C language reference](https://en.cppreference.com/w/c) — language documentation.
- [GNU Make Manual](https://www.gnu.org/software/make/manual/) — compilation and build automation.
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort) — explanation of radix sorting.
- [Binary search](https://en.wikipedia.org/wiki/Binary_search) — explanation of binary search.
- [Bubble sort](https://en.wikipedia.org/wiki/Bubble_sort) — explanation of adjacent-comparison sorting.
- The official `push_swap` subject and 42 learning materials.

### AI Usage

AI tools were used as learning and development support throughout the project. They helped explain sorting algorithms, data structures, algorithmic complexity, and C programming concepts. AI assistance was also used to investigate potential errors, discuss debugging approaches, review code, and improve the organization and clarity of the README.

The contributors remain responsible for understanding, integrating, testing, and verifying the submitted implementation.