*This project has been created as part of the 42 curriculum by mirychel, kadamczy.*

# push_swap

## Description

`push_swap` is a sorting algorithm project from the 42 curriculum. The goal is to sort a list of integers in ascending order using two stacks, a and b, and a limited set of stack operations.

The program must generate a sequence of operations that sorts the numbers while minimizing the number of instructions.

The project explores algorithm complexity, linked lists, stack manipulation, input validation, and the trade-off between algorithm simplicity and efficiency.

### Available strategies

The project includes four sorting strategies:

- **Simple** — a bubble-sort-based approach with a time complexity of O(n²).
- **Medium** — a chunk-based sorting approach using groups of approximately √n elements, targeting O(n√n) complexity.
- **Complex** — a pivot-based partitioning approach inspired by quicksort, targeting O(n log n) complexity.
- **Adaptive** — selects a sorting strategy based on the initial disorder of the input.

The adaptive strategy uses the following thresholds:

- Disorder below 0.2: Simple strategy.
- Disorder from 0.2 to below 0.5: Medium strategy.
- Disorder of 0.5 or higher: Complex strategy.

## Instructions

### Compilation

Compile the project from the root directory of the repository:

```bash
make
```

The Makefile should compile the source files and produce the `push_swap` executable.

Other Makefile rules:

```bash
make clean
make fclean
make re
```

- `clean` removes object files.
- `fclean` removes object files and the compiled program.
- `re` rebuilds the project from scratch.

### Execution

Choose a sorting strategy by passing its flag before the input numbers.

```bash
./push_swap --simple 3 2 1
./push_swap --medium 5 1 4 2 3
./push_swap --complex 8 3 6 1 5 2
./push_swap --adaptive 4 1 3 2
```

The program should print the operations required to sort the stack.

To benchmark the selected strategy, use the `--bench` option according to the project's argument syntax. Benchmark information should be written to standard error so that the operation sequence on standard output remains usable.

### Error handling

The program should validate its input, including invalid integers, duplicate values, and integer overflow.

Invalid input should produce:

```text
Error
```

The error message must be written to standard error.

## Algorithms

### Simple — Bubble Sort

The Simple strategy uses adjacent comparisons and swaps to gradually order the elements. Stack rotations allow the algorithm to examine different elements, while push operations move elements between stacks.

Bubble sort is straightforward to understand and implement, making it suitable for small inputs. Its main disadvantage is its quadratic time complexity, O(n²), which makes it inefficient for large lists.

### Medium — Chunk-Based Sorting

The Medium strategy divides the input into groups, or chunks, based on the ranks of the numbers. The approximate chunk size is √n, where n is the number of elements.

Elements belonging to the current chunk are moved from stack a to stack b. The algorithm then retrieves elements from b in the required order, using rotations to bring the next element into position.

This approach reduces the amount of work compared with a simple quadratic strategy on larger inputs. Its target complexity is O(n√n).

### Complex — Pivot-Based Partitioning

The Complex strategy uses a pivot to partition elements into groups. Elements are moved between stacks according to their values relative to the pivot, and rotations help position elements for subsequent operations.

The process is repeated recursively or through equivalent partitioning steps until the stacks can be combined into a sorted sequence.

The intended average time complexity is O(n log n), although actual performance depends on pivot selection, input order, and the number of stack operations.

### Adaptive — Disorder-Based Selection

The Adaptive strategy estimates how far the input is from ascending order. It compares out-of-order pairs with the total number of pairs to obtain a normalized disorder value.

Based on this value, the program selects Simple, Medium, or Complex. The purpose is to use a straightforward algorithm for inputs that benefit from it and a more scalable strategy when the input is more disordered.

## Stack Operations

The program uses the operations defined by the project subject:

- `sa`, `sb`, `ss` — swap the first two elements of stack a, stack b, or both.
- `pa`, `pb` — push the top element from one stack to the other.
- `ra`, `rb`, `rr` — rotate stack a, stack b, or both.
- `rra`, `rrb`, `rrr` — reverse-rotate stack a, stack b, or both.

These operations are the building blocks of every sorting strategy.

## Team Contributions

This project is developed by two learners.

### mirychel

- Implementation of `pa` and `pb`.
- Implementation of `rra`, `rrb`, and `rrr`.
- Simple sorting strategy.
- Medium sorting strategy.
- Argument parsing and input validation.
- Error handling and Makefile integration.

### kadamczy

- Implementation of `sa`, `sb`, and `ss`.
- Implementation of `ra`, `rb`, and `rr`.
- Disorder metric.
- Complex sorting strategy.
- Adaptive strategy.
- Checker and visualization components.

Both contributors are responsible for integrating their components and ensuring that the project works as a whole.

## Resources

The following resources are useful for understanding the algorithms, C programming, and the project requirements:

- [The C Programming Language — cppreference](https://en.cppreference.com/w/c)
- [GNU Make Manual](https://www.gnu.org/software/make/manual/)
- [Bubble Sort — GeeksforGeeks](https://www.geeksforgeeks.org/dsa/bubble-sort-algorithm/)
- [Quicksort — GeeksforGeeks](https://www.geeksforgeeks.org/dsa/quick-sort-algorithm/)
- The official `push_swap` subject and the 42 curriculum materials.

### AI usage

AI tools were used as learning and development support. They helped explain algorithm concepts and time complexity, review code, identify potential programming errors, and organize the README documentation.

AI assistance was used to support understanding and debugging. The implementation, testing, integration, and verification of the final project remain the responsibility of the team.
