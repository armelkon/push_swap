*This project has been created as part of the 42 curriculum by anhambar, armelkon.*

# Push_swap

## Description

Push_swap is a sorting algorithm project from the 42 school curriculum. The goal is to sort a stack of integers using two stacks (A and B) and a limited set of operations, while minimizing the total number of operations used.

The program receives a list of integers as arguments, and outputs the sequence of operations needed to sort stack A in ascending order (smallest at the top).

Available operations:
- `sa`, `sb`, `ss` — swap top two elements
- `pa`, `pb` — push top element from one stack to another
- `ra`, `rb`, `rr` — rotate (top goes to bottom)
- `rra`, `rrb`, `rrr` — reverse rotate (bottom goes to top)

---

## Instructions

### Compilation

```bash
make
```

### Usage

```bash
./push_swap [strategy] [numbers]
```

**Strategy flags (optional):**
- `--simple` — forces O(n²) algorithm (Selection Sort)
- `--medium` — forces O(n√n) algorithm (Chunk Based Sort)
- `--complex` — forces O(n log n) algorithm (Quick Sort)
- `--adaptive` — selects strategy automatically based on disorder (default)

**Benchmark flag (optional):**
- `--bench` — displays sorting statistics after sorting

### Examples

```bash
# Sort with default adaptive strategy
./push_swap 4 67 3 87 23

# Force simple O(n²) strategy
./push_swap --simple 5 4 3 2 1

# Verify result with checker
./push_swap 4 67 3 87 23 | ./checker_linux 4 67 3 87 23

# Run with benchmark (stats go to stderr)
./push_swap --bench 4 67 3 87 23

# Save benchmark stats to file
./push_swap --bench 4 67 3 87 23 2>bench.txt 1>/dev/null && cat bench.txt

# Test with random numbers
ARGS=$(shuf -i 1-500 -n 100 | tr '\n' ' ')
./push_swap $ARGS | ./checker_linux $ARGS
```

### Error handling

```bash
./push_swap 1 two 3     # Error (not an integer)
./push_swap 1 1 2       # Error (duplicate)
./push_swap		# (does not display anything)
```

---

## Algorithms

### Disorder Metric

Before sorting, the program computes a disorder value between 0 and 1. It counts all pairs (i, j) where i < j but arr[i] > arr[j] (inversions), divided by total pairs. A disorder of 0 means already sorted, 1 means fully reversed.

### Simple — O(n²) — Selection Sort

Finds the minimum element in stack A, rotates it to the top using `ra` or `rra` (whichever is shorter), then pushes it to B with `pb`. Repeats until A is empty. B fills in ascending order. Finally, all elements are pushed back to A with `pa`, resulting in ascending order (minimum at top).

**Why O(n²):** For each of n elements, we scan the entire remaining stack to find the minimum — n iterations × n scan = n².

### Medium — O(n√n) — Chunk Sort

Normalizes values to indices 0..n-1, then divides the range into √n chunks. Pushes elements belonging to each chunk from A to B, using `rb` to partially sort within chunks. After all chunks are in B, extracts elements back to A by finding the maximum in B each time.

**Why O(n√n):** √n chunks × n operations per chunk = n√n.

### Complex — O(n log n) — Quick sort

This quick sort works by splitting the current rank range around a pivot value. Lower-ranked elements are pushed to stack b, higher-ranked ones remain in stack a, and both parts are then sorted recursively.

**Why O(n log n):** each recursive step partitions the elements in O(n) time, and the stack is divided into roughly two halves across about log n levels of recursion.


### Adaptive — Custom Strategy

Selects algorithm based on disorder value:
- disorder < 20.00% (low) → Simple O(n²) — few inversions, cheap to fix
- 20.00% ≤ disorder < 50.00% (medium) → Medium O(n√n)
- disorder ≥ 50.00% (high) → Complex O(n log n) — heavily shuffled

---

## Performance

| Input size | Minimum | Good | Excellent |
|------------|---------|------|-----------|
| 100 numbers | < 2000 ops | < 1500 ops | < 700 ops |
| 500 numbers | < 12000 ops | < 8000 ops | < 5500 ops |

---


## Resources

- [Learning Big O notation] https://youtu.be/XMUe3zFhM5c?si=5axHwKWVes1b74Sf
- [Understanding quick sort] https://youtu.be/Vtckgz38QHs?si=MjZc2Q3ATPpj-MNw
- grokking algorithms Aditya Y. Bhargava

### AI Usage

Claude (Anthropic) was used during this project for:
- Explaining algorithmic concepts (Big-O, insertion sort, selection sort, quick sort)
- Discussing trade-offs between sorting strategies
- Some process optimization
- Final tuning

---

## Contributors

| Login | Contributions |
|-------|--------------|
| anhambar | Implementing push, swap, rotate, r-rotate operations, implementing chunk based and quick sort, parsing, flag parsing, bench, main function
| armelkon | Implementing push, swap, rotate, r-rotate operations, implementing selection and chunk sort, parsing, norminate, main function