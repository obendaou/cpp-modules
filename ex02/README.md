# PmergeMe - Merge-Insertion Sort

This project implements the Ford-Johnson merge-insertion sort algorithm for both `std::vector` and `std::deque` containers.

## Algorithm Overview

The merge-insertion sort (Ford-Johnson algorithm) is a sorting algorithm that minimizes the number of comparisons needed to sort a sequence. It works in four main steps:

### Step 1: Split into Pairs
The input sequence is split into pairs of elements.
Example: `3 5 9 7 4 8` → Pairs: `(3,5) (9,7) (4,8)`

### Step 2: Create Main Chain and Pending
For each pair:
- The larger element goes into the "main chain"
- The smaller element goes into "pending"

### Step 3: Recursively Sort Main Chain
The main chain is sorted recursively using the same algorithm.

### Step 4: Binary Insertion
Pending elements are inserted into the sorted main chain using binary search to find the correct position. This is done in a specific order (descending in this implementation) to minimize comparisons.

## Implementation Details

- **Two separate implementations**: One for `std::vector<int>` and one for `std::deque<int>`
- **No templates**: Each container has its own dedicated function
- **Performance comparison**: The program measures and displays execution time for both containers

## Usage

```bash
make
./PmergeMe <positive_integers>
```

### Examples

```bash
# Sort 6 numbers
./PmergeMe 3 5 9 7 4 8

# Sort in reverse order
./PmergeMe 5 4 3 2 1

# Large dataset
./PmergeMe $(jot -r 3000 1 100000 | tr '\n' ' ')
```

## Error Handling

- Rejects negative numbers
- Validates input format
- Handles invalid arguments

## Output

The program displays:
- Original sequence (Before)
- Sorted sequence (After)
- Time taken by std::vector (in microseconds)
- Time taken by std::deque (in microseconds)

## Performance Notes

Generally, `std::vector` performs slightly faster than `std::deque` for this algorithm because:
- Better cache locality
- Contiguous memory allocation
- More efficient random access

However, `std::deque` offers advantages for insertion-heavy operations in other contexts.

## Compilation

```bash
make          # Build
make clean    # Remove object files
make fclean   # Remove all generated files
make re       # Rebuild from scratch
```

## Requirements

- C++98 standard
- Compiler: c++ with flags `-Wall -Wextra -Werror -std=c++98`
