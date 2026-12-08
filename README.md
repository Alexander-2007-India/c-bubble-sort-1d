# 1D Bubble Sort in C

A simple C program that reads integers from the user and sorts them in ascending order using the **bubble sort** algorithm.

## How it works

Bubble sort repeatedly compares adjacent elements and swaps them if they are in the wrong order. After each pass, the largest remaining element "bubbles up" to its correct position at the end of the array.

- Outer loop: controls the number of passes (n - 1)
- Inner loop: compares adjacent elements (n - 1 - i per pass)
- Swap: uses a temporary variable

## Complexity

| Case    | Time   |
|---------|--------|
| Best    | O(n²)* |
| Average | O(n²)  |
| Worst   | O(n²)  |

Space: O(1)

*This version has no early-exit check, so even a sorted array takes O(n²).

## Compile and run

    gcc 1D_bubblesort.c -o bubblesort
    ./bubblesort

On Windows (MinGW):

    gcc 1D_bubblesort.c -o bubblesort.exe
    bubblesort.exe

## Sample run

    Enter the number of elements in an array: 5
    Enter array elements: 64 25 12 22 11
      64  25  12  22  11
      11  12  22  25  64

## Limitations

- The array size is fixed at 50, so enter at most 50 elements.

## License

MIT
