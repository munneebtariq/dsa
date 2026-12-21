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
| [Reverse display](arrays/reverse_display.c) | Print from the last index to the first without changing the array | O(n) |
| [Update](arrays/update.c) | Replace one element by position | O(1) |
| [Merge](arrays/merge.c) | Append m elements in their original order | O(m) |

The [array menu](arrays/operations.c) starts empty. Choose 8 to load values or 2 to insert one element. This menu uses **indexes starting at 0**. The standalone programs use **positions starting at 1**. For example, searching for 20 in `10 20 30` returns index 1 in the menu and position 2 in the standalone search.

## Sorting

Use the [sorting menu](sorting/menu.c) to try all six methods on the same input. Each choice starts with a fresh copy. You can also compile each algorithm separately.

| Algorithm | How it works | Worst-case time |
| --- | --- | --- |
| [Bubble](sorting/bubble_sort.c) | Swap neighboring values that are out of order | O(n²) |
| [Selection](sorting/selection_sort.c) | Find the smallest remaining value and put it next | O(n²) |
| [Quick](sorting/quick_sort.c) | Partition around the last element and sort each side | O(n²) |
| [Insertion](sorting/insertion_sort.c) | Slide each value into the sorted prefix | O(n²) |
| [Merge](sorting/merge_sort.c) | Sort two halves and combine them in order | O(n log n) |
| [Heap](sorting/heap_sort.c) | Move the maximum to the end and repair the heap | O(n log n) |

## Linked lists

Choose 1 to create a list, 2 to insert by position starting at 1, 3 to delete the first matching value, 4 to traverse or 5 to exit. Creating a new list replaces the previous one.

- [Singly linked list](linked_lists/singly.c) follows next pointers to NULL.
- [Doubly linked list](linked_lists/doubly.c) prints both forward and backward.
- [Circular linked list](linked_lists/circular.c) stops after one trip back to the head.

## Stacks and queues

- [Array stack](stacks/array.c) and [linked-list stack](stacks/linked_list.c) support push, pop, peek and display. Push 10 then 20 and the first pop returns 20.
- [Circular queue](queues/circular_queue.c) supports enqueue, dequeue and display. Enqueue 10 then 20 and the first dequeue returns 10.

The array stack and circular queue each hold five integers. The linked stack allocates one node per push.

## Strings

[String operations](strings/operations.c) reads two lines of up to 99 ASCII characters each. It demonstrates length, reversal, a case-sensitive palindrome check, vowel counting, comparison, concatenation and uppercase conversion.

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
