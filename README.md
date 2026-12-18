# DSA Practice — C++

A personal record of my Data Structures and Algorithms learning journey. Every program in this repository is my own practice work, preserved as I wrote it while following a DSA playlist. Solutions have **not** been rewritten, upgraded, or replaced with generated answers — including small bugs and incomplete drafts, which are documented below.

**Current progress: completed the playlist up to Queues.**

---

## Topics covered

| Folder | Topic | Status |
|---|---|---|
| `00-cpp-basics/` | Variables, input/output, conditions, loops | Completed |
| `01-data-structures-intro/` | Primitive vs. linear vs. non-linear data types (concept demos) | Completed |
| `02-functions/` | Functions and return values | Completed |
| `03-pointers/` | Pointers, addresses, dereferencing, pointer-to-pointer | Completed |
| `04-arrays/` | Array traversal, linear search, reversal, pass-by-array | Completed |
| `05-vectors/` | STL `vector` basics (`size`, `push_back`, `capacity`, `back`) | Completed |
| `06-time-complexity/` | Single-pass array problem (best time to buy/sell stock) | Completed |
| `07-sorting-and-searching/` | Bubble, selection, insertion, merge, quick sort; linear and binary search | Completed |
| `08-linked-lists/` | Singly linked list operations; doubly linked list traversal | Completed (doubly LL class is an incomplete draft) |
| `09-queues/` | Queue via linked list (class + struct), circular queue via array | Completed |
| `reference/` | External reference material, clearly attributed | Not my own implementation |

**Not studied yet:** stacks, actual tree/graph implementations, recursion, hashing, heaps. The two "tree concept" demos in `01-data-structures-intro/` only print parent–child relationships with strings/vectors; they are **not** tree data structure implementations.

---

## Folder structure

```
dsa-practice/
├── .gitignore
├── README.md
├── 00-cpp-basics/
├── 01-data-structures-intro/
├── 02-functions/
├── 03-pointers/
├── 04-arrays/
├── 05-vectors/
├── 06-time-complexity/
├── 07-sorting-and-searching/
├── 08-linked-lists/
├── 09-queues/
└── reference/
```

The numbered folders follow the learning order of the playlist.

---

## List of implemented programs

### 00-cpp-basics
- `area_of_square.cpp` — area from user input
- `minimum_of_two_numbers.cpp` — compare two values
- `odd_or_even.cpp` — modulo-based parity check
- `sum_from_1_to_n.cpp` — loop-based summation
- `prime_check.cpp` — trial division from 2 to n−1
- `lowercase_or_uppercase.cpp` — character range check
- `sum_of_odd_numbers.cpp` — sum odd numbers up to n

### 01-data-structures-intro
- `primitive_data_types_demo.cpp` — `int`, `double`, `float`, `char`, `bool` and their sizes
- `array_marks_average_demo.cpp` — array traversal and average
- `non_linear_parent_child_demo.cpp` — parent–child concept demo (not a tree)
- `swap_without_third_variable.cpp` — arithmetic swap
- `array_max_min_sum.cpp` — max, min and sum of 10 inputs
- `hierarchy_using_vector_demo.cpp` — manager/employees/interns hierarchy concept demo

### 02-functions
- `sum_using_function.cpp` — function that returns a sum

### 03-pointers
- `pointer_basics.cpp` — address, value and dereference
- `pointer_basics_early_draft.cpp` — earlier version of the same idea
- `pointer_to_pointer.cpp` — `int **pp` demo (original commented notes kept)
- `pointer_address_demo.cpp` — pointer reassignment to a second variable

### 04-arrays
- `find_smallest_and_largest.cpp` — `INT_MAX` / `INT_MIN` approach
- `double_array_elements_using_function.cpp` — modifying an array through a function
- `linear_search.cpp` — sequential search
- `reverse_array.cpp` — in-place reversal with two pointers

### 05-vectors
- `vector_basics.cpp` — size, `push_back`, capacity, `back`

### 06-time-complexity
- `best_time_to_buy_and_sell_stock.cpp` — single-pass maximum profit

### 07-sorting-and-searching
- `bubble_sort.cpp` — bubble sort with pass counter
- `selection_sort.cpp` — selection sort
- `insertion_sort.cpp` — insertion sort
- `binary_search_function.cpp` — binary search as a function
- `merge_sort_array.cpp` — merge sort on a C array
- `merge_sort_vector.cpp` — merge sort on a `vector<int>`
- `quick_sort_vector.cpp` — quick sort on a `vector<int>`
- `quick_sort_vector_alternate.cpp` — same quick sort with a different input
- `binary_search_inline.cpp` — binary search written inline in `main()`

### 08-linked-lists
- `singly_linked_list_class.cpp` — class with push/pop/insert/search/print
- `delete_front.cpp` — delete the head node
- `display_singly_linked_list.cpp` — manual three-node traversal
- `doubly_linked_list_traversal.cpp` — forward and backward traversal
- `doubly_linked_list_skeleton.cpp` — class skeleton only (**incomplete draft**)

### 09-queues
- `queue_using_class.cpp` — queue class backed by a linked list
- `circular_queue_using_array.cpp` — circular queue with wrap-around
- `queue_using_linked_list.cpp` — queue struct with enqueue/dequeue/front/rear/size

### reference
- `singly_linked_list_chatgpt_reference.cpp` — the original file itself says "Linked list topic copy from chatgpt". Kept for transparency, **not** counted as my own implementation.

---

## Learning progress

The playlist was worked through in this order, ending at **Queues**:

1. C++ basics and simple problems
2. Functions
3. Pointers
4. Arrays
5. Vectors / STL introduction
6. Time complexity practice
7. Sorting and searching
8. Linked lists (singly, then doubly)
9. Queues (linked-list and circular implementations)

A doubly linked list class skeleton was started just before queues but was never completed; it is preserved in `08-linked-lists/doubly_linked_list_skeleton.cpp`.

---

## Technologies used

- **C++** — all programs
- **MinGW / GCC 6.3.0** (`g++`) — compilation
- **STL** — `<iostream>`, `<vector>`, `<string>`, `<climits>`, `<cstdlib>`, `<algorithm>`
- **VS Code** — editing and Code Runner (a leftover `tempCodeRunnerFile.cpp` was a generated artifact and was not included)

---

## Notes, known issues and duplicates

These were found during review and are **preserved, not silently fixed**:

- `04-arrays/find_smallest_and_largest.cpp`: `size = 6` for a 5-element array (out-of-bounds read).
- `04-arrays/reverse_array.cpp`, `07-sorting-and-searching/bubble_sort.cpp`, `selection_sort.cpp`, `quick_sort_vector.cpp`, `quick_sort_vector_alternate.cpp`: `<algorithm>` was added so `swap` is declared by its proper standard header. GCC 6.3 compiled these without it via transitive includes, so this is a portability-only addition — no logic was changed.
- `01-data-structures-intro/non_linear_parent_child_demo.cpp` and `hierarchy_using_vector_demo.cpp`: `<string>` was added for the same reason (`std::string` via its proper header). The original blocks used `string` without including it; GCC 6.3 compiled them anyway. No logic was changed.
- `00-cpp-basics/prime_check.cpp`: `n = 1` is reported as prime.
- `01-data-structures-intro/swap_without_third_variable.cpp`: arithmetic swap can overflow for large values.
- `07-sorting-and-searching/merge_sort_vector.cpp`: copy-back loop increments `i` instead of `idx` — infinite loop at runtime.
- `08-linked-lists/singly_linked_list_class.cpp`: `insert()` leaks a node when `pos == 0`; `pop_back()` fails on a single-node list; `tail` is not updated when inserting at the end.
- `08-linked-lists/doubly_linked_list_skeleton.cpp`: empty `main()`, nothing demonstrated.
- `03-pointers/pointer_to_pointer.cpp`: some original commented notes contain inaccurate expected outputs; kept as written.
- `03-pointers/pointer_address_demo.cpp`: prints `num2` but the labels say "num"; kept as written.

**Duplicates / near-duplicates kept intentionally** (they show practice iterations):

- `pointer_basics.cpp` / `pointer_basics_early_draft.cpp` / `pointer_address_demo.cpp`
- `binary_search_function.cpp` / `binary_search_inline.cpp`
- `quick_sort_vector.cpp` / `quick_sort_vector_alternate.cpp`
- `queue_using_class.cpp` / `queue_using_linked_list.cpp`
- `singly_linked_list_class.cpp` / `delete_front.cpp` / `display_singly_linked_list.cpp` / `reference/...`
- The old `tempCodeRunnerFile.cpp` was an exact duplicate of `delete_front.cpp` and was excluded as a generated artifact.

---

## How to compile

```bash
g++ 00-cpp-basics/area_of_square.cpp -o area_of_square.exe
./area_of_square.exe
```

Replace the path with any program above. Each `.cpp` is standalone with its own `main()` and headers.

The original files remain untouched in the original `DSA Playlist` folder; this repository is a separate organized copy.
