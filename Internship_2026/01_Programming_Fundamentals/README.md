# Programming Fundamentals (C)

Practice programs based on the topics of the course Programming Fundamentals from Duke University.

## How to compile and run

Open a terminal in this folder. You need the GCC compiler.

    gcc -Wall -Wextra -std=c11 -o 01_hello_world 01_hello_world.c
    ./01_hello_world

On Windows with MinGW, run it as `01_hello_world.exe`.

## Programs

| File | Topic |
|---|---|
| 01_hello_world.c | first program and printf |
| 02_trace_example.c | tracing a program by hand |
| 03_functions.c | writing and calling functions |
| 04_conditions.c | if, else, switch and logical operators |
| 05_loops.c | for, while, do while and nested loops |
| 06_types_and_casting.c | data types, integer division, casting and overflow |
| 07_binary_hex.c | decimal, binary and hexadecimal |
| 08_struct_enum.c | struct, typedef, enum and finding the closest point |
| 09_selection_sort.c | sorting, comparison count and a test |
| 10_strings.c | strings as char arrays ending with a null character |

## Expected output of the sorting program

    sorted: 10 13 14 29 37
    comparisons = 10, formula n(n-1)/2 = 10
    sorted: 1 2 3 4 5 6 7 8 9 10
    comparisons = 45, formula n(n-1)/2 = 45
    TEST PASSED

## Method used

Each program follows the course method: solve a small example by hand, write the steps, make them general, test the algorithm, write the code and test the code.
