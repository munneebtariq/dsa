# DSA in C

Each example is a standalone C program. Start with traversal to see how input and output work, then try changing the array.

## Arrays

| Program | What it does | Worst-case time for the operation |
| --- | --- | --- |
| [Traversal](arrays/traversal.c) | Print each element in order | O(n) |
| [Largest element](arrays/largest.c) | Track the largest value seen so far | O(n) |
| [Insertion](arrays/insertion.c) | Shift right and insert a value | O(n) |
| [Deletion](arrays/deletion.c) | Remove a value by position and shift left | O(n) |
| [Linear search](arrays/linear_search.c) | Find the first matching position | O(n) |
| [Bubble sort](arrays/bubble_sort.c) | Swap adjacent values into ascending order | O(n²) |
| [Reversal](arrays/reversal.c) | Swap values from the ends inward | O(n) |

## Run an example

From the repository root, compile one file at a time.

```sh
gcc -std=c11 -Wall -Wextra arrays/insertion.c -o insertion
./insertion
```

Enter the size, the elements, the position and the new value in that order.

```text
4
10 20 40 50
3
30
```

The result is `10 20 30 40 50`. Position 3 means index 2 in C. The program moves 50 first, then 40, so neither value gets overwritten.

Use up to 100 initial integers. Insertion reserves one extra slot and accepts an empty starting array. For an array of size n, you can insert at positions 1 through n + 1 or delete at positions 1 through n.
