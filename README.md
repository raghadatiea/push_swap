*This project has been created as part of the 42 curriculum by dalinein, ratieh*

push_swap
### Description

push_swap sorts a list of distinct integers using two stacks, a and b, and a fixed set of operations (sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr). The program prints on standard output the sequence of operations that sorts stack a in ascending order, with the smallest number on top, one operation per line.

**The binary embeds four strategies:**

Simple (--simple): O(n²) baseline.
Medium (--medium): chunk-based sorting, O(n√n).
Complex (--complex): radix sort on ranks, O(n log n).
Adaptive (--adaptive, default): measures the disorder of the input and picks one of the three above.

Inputs of 3 and 5 numbers use dedicated routines in adaptive mode. The other flags always use their own algorithm.

### Instructions
**Compilation**
make

Other rules: make clean, make fclean, make re. Compiled with cc -Wall -Wextra -Werror.

**Execution**
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] <integers...>

Examples:

ARG="2 1 3 6 5 8"; ./push_swap $ARG
./push_swap --complex 4 67 3 87 23
./push_swap --bench 5 4 3 2 1 >/dev/null
--bench prints statistics to standard error: disorder (two decimals), strategy name, complexity class, total number of operations, and the count of each operation type. The operation stream stays on standard output.
Without arguments, the program prints nothing.
On invalid input (non-integers, values outside the int range, duplicates) it prints Error followed by a newline on standard error.
Checking results

The checker (bonus) is not part of this submission. Results were validated with the checker_linux binary provided with the subject:

ARG="4 67 3 87 23"; ./push_swap --complex $ARG | ./checker_linux $ARG
Algorithms
Disorder

The disorder is computed on the initial stack before any move: the number of pairs (i, j) with i < j and a[i] > a[j], divided by the total number of pairs. It is 0 for a sorted stack and 1 for a fully reversed one.

**Small inputs**
3 numbers (sort_three): compares the ranks of the three elements and applies at most two operations.
5 numbers (sort_five): pushes the two smallest ranks to b (rotating a with ra until they reach the top), sorts the remaining three with sort_three, then pushes the two back with pa. An sb is used when needed so that b holds the value 1 on top of 0.

**Simple — O(n²)**

Repeatedly brings the smallest remaining element to the top of a with ra or rra, whichever is shorter, and pushes it to b. When a is sorted, all elements are pushed back with pa. Each extraction costs at most about n/2 rotations, so the total is O(n²).

**Medium — O(n√n)**

The chunk size is ⌊√n⌋.

Push chunks to b. Elements are taken from a in rank order, one chunk at a time. While a chunk is being pushed, a is rotated with ra until the next element of the chunk is on top. Each chunk therefore occupies a contiguous block of b, and the last chunk is on top.
Push back to a. Chunks are returned from the last to the first. For each element of the current chunk, the program finds the largest rank of that chunk in b, rotates b to bring it to the top, using rb or rrb whichever is shorter, and pushes it with pa.

Cost: each chunk requires at most n rotations to collect its elements, which gives O(n) per chunk and O(n√n) overall for phase 1. In phase 2, pulling an element of a chunk costs at most the length of the chunk, which is √n, so phase 2 is also O(n√n).

**Complex — O(n log n)**

Each value is replaced by its rank (0 to n−1). For each bit from least to most significant, every element of a is either pushed to b (bit = 0) or rotated (bit = 1), then b is pushed back to a. There are ⌈log₂ n⌉ passes, each costing O(n) operations, so the total is O(n log n).

**Adaptive**
Disorder	Method	Claimed complexity
< 0.2	Simple	O(n²)
0.2 ≤ d < 0.5	Medium	O(n√n)
≥ 0.5	Complex	O(n log n)

The thresholds are the regime boundaries defined by the subject. Measured operation counts for 100 and 500 random numbers are listed under Performance below.

### Performance

Measured on random inputs with the checker_linux binary:

Input	Strategy	Operations
100 numbers	adaptive	779 to 827
100 numbers	complex	1084
100 numbers	medium	about 820
500 numbers	adaptive	6784 to 8244
500 numbers	medium	about 8200
500 numbers	complex	6784
Complexity summary
Strategy	Time (operations)	Space
Simple	O(n²)	O(n) for the two stacks
Medium	O(n√n)	O(n)
Complex	O(n log n)	O(n)
Adaptive	Depends on regime	O(n)

### Resources
42 push_swap subject.
-Radix sort: https://en.wikipedia.org/wiki/Radix_sort
-Selection sort: https://en.wikipedia.org/wiki/Selection_sort
-Big O notation: https://en.wikipedia.org/wiki/Big_O_notation

### Use of AI

We used an AI assistant (Claude) during this project, for the following tasks:

- **Understanding the subject:** explaining the requirements, the complexity model, and how the disorder metric is computed.
- **Splitting the work:** proposing how to divide the files and tasks between the two of us.
- **Step-by-step debugging:** reviewing errors one at a time, tracing the operations by hand on small inputs, and checking the logic of each function before we moved on.

## Contributions

**DUAA**
- Sorting algorithms: `sort_simple.c`, `sort_medium.c`, `sort_medium_back.c`, `sort.c`, `prepare_sort.c` (disorder and adaptive selection).
- Parsing and errors: `parse.c`, `stack_utils.c`, `stack_moves.c`, `utils.c`.
- Strategy selection and project setup: `strategy.c`, `push_swap.h`, `Makefile`.

**RAGHAD**
- Stack operations: `actions_push_swap.c`, `actions_rotate.c`, `actions_reverse_rotate.c`.
- Benchmark mode: `bench.c`, `bench_print.c`.
- Radix sort for `--complex`: `complex_sort.c`.
- Entry point: `main.c`.