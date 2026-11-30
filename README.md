# C Arrays & Circular Buffer Practice (C Programming)
A step-by-step implementation and testing workflow for a C-based Arrays and Data Logging project developed using Code::Blocks 25.03 with the GNU GCC Compiler.

## 🛠️ Environment & Setup
- **IDE:** Code::Blocks 25.03
- **Compiler:** GNU GCC Compiler (MinGW)
- **Language:** C (`<stdio.h>`)
- **OS:** Windows 11

## 📂 Project Structure
The project is structured into progressive task files inside the `Arrays` workspace (`C:\Users\TUILAGI\Desktop\New folder\Arrays\`):

```text
Arrays/
├── main.c      # Task 1: Array Input & Reverse Display
├── Task2.c     # Task 2: Array Element Summation
├── Task3.c     # Task 3: Unique Element Extraction
├── Task4.c     # Task 4: Maximum & Minimum Element Search
├── task5.c     # Task 5: Ascending Order Sorting (Bubble Sort)
├── task6.c     # Task 6: Array Element Insertion & Shifting
├── task7.c     # Task 7: Fixed-Size Circular Data Logger
└── task8.c     # Task 8: 2D Array Matrix Traversal
```

## 🚀 Incremental Development Workflow

### Task 1: Array Reverse Display (`main.c`)
- **Objective:** Read `n` elements into an array and print them in both forward and reverse order.
- **Key Implementation:**
  - Read dynamic array size `n` and store inputs in `int arr[n]`.
  - Traverse forward (`0` to `n - 1`) and backward (`n - 1` down to `0`).
- **Testing & Execution (`array1.jpg`):**
  - Entered array size `3` with elements `2`, `5`, `7`.
  - Verified forward output (`2 5 7`) and reverse output (`7 5 2`) with exit status `0 (0x0)`.

### Task 2: Array Sum Calculation (`Task2.c`)
- **Objective:** Calculate the total sum of all integers stored in an array.
- **Key Implementation:**
  - Initialize accumulator `sum = 0` and iterate across `array[n]` using `sum += array[i]`.
- **Testing & Execution (`array2.jpg`):**
  - Entered array size `3` with elements `2`, `5`, `8`.
  - Verified output displays `Sum of all elements stored in the array is : 15`.

### Task 3: Print Unique Elements (`Task3.c`)
- **Objective:** Identify and print all non-repeating elements in an array.
- **Key Implementation:**
  - Use nested loops and an `isUnique` flag (`1` or `0`) to check each element against all other indices (`i != j`).
- **Testing & Execution (`array3.jpg`):**
  - Entered array size `4` with elements `0`, `0`, `3`, `5`.
  - Verified duplicate `0` values were filtered out, outputting `The unique elements found in the array are: 3 5`.

### Task 4: Find Maximum & Minimum Elements (`Task4.c`)
- **Objective:** Determine both the largest and smallest values within an array.
- **Key Implementation:**
  - Initialize `max = min = arr[0]` and compare against remaining elements from index `1` to `n - 1`.
- **Testing & Execution (`array4.jpg`):**
  - Entered array size `3` with elements `21`, `45`, `33`.
  - Verified output accurately reports `Maximum element is : 45` and `Minimum element is : 21`.

### Task 5: Sort Array Ascending (`task5.c`)
- **Objective:** Sort array elements from smallest to largest.
- **Key Implementation:**
  - Implemented `void bubbleSort(int arr[], int n)` using adjacent comparisons (`arr[j] > arr[j+1]`) and temporary variable swaps.
- **Testing & Execution (`array5.jpg`):**
  - Entered array size `5` with elements `2`, `7`, `4`, `5`, `9`.
  - Verified sorted output prints `Elements of array in sorted ascending order: 2 4 5 7 9`.

### Task 6: Insert Element into Array (`task6.c`)
- **Objective:** Insert a new integer at a specified index while preserving existing elements.
- **Key Implementation:**
  - Allocated `int arr[size + 1]` and implemented `void insertValue(int arr[], int size, int value, int position)` to shift elements right before writing `arr[position] = value`.
- **Testing & Execution (`array6.jpg`):**
  - Entered size `4` with elements `1`, `8`, `7`, `10`, then inserted value `5` at position `1`.
  - Verified list updates from `1 8 7 10` to `1 5 8 7 10`.

### Task 7: Circular Data Logger (`task7.c`)
- **Objective:** Implement a fixed-capacity ring buffer that overwrites the oldest entry once full.
- **Key Implementation:**
  - Defined `#define BUFFER_SIZE 5` and tracked write position and occupancy with `start` and `count` using modulo wrap-around (`% BUFFER_SIZE`).
  - Implemented `printBuffer()` to display chronological contents from oldest to newest.
- **Testing & Execution (`array7.jpg`):**
  - Fed sequence `10, 12, 14, 15, 13, 18, 20` into the buffer.
  - Verified `10` and `12` were overwritten in order, leaving final buffer `14 15 13 18 20` and `Oldest value: 14`.

### Task 8: 2D Array Matrix Display (`task8.c`)
- **Objective:** Initialize and print a two-dimensional array in grid format.
- **Key Implementation:**
  - Declared a `6x4` matrix `int array[6][4]` populated with values `1` through `24` and traversed rows and columns with nested `for` loops.
- **Testing & Execution (`array8.jpg`):**
  - Verified clean 6-row by 4-column output (`1 2 3 4` through `21 22 23 24`) and exit status `0 (0x0)`.

