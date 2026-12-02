# C Program Slicer (Backward & Forward)

Lab Task 11: Program Slicing. Software Construction & Development, BSSE 5th Semester.

A desktop GUI tool that computes backward and forward slices of a C program.

## How to use
1. Click **Open .c File** and load a C program (example: `sample.c`).
2. Enter the **Line** number and the **Variable**.
3. Choose the **Direction**: backward or forward.
4. Click **Compute Slice**. Slice lines are highlighted green, the criterion yellow.
5. Use **Save Slice** to export the sliced program.

## Results on `sample.c`
| Criterion (line, variable) | Direction | Slice lines |
|---|---|---|
| (13, sum) | Backward | 1, 3, 4, 5, 8, 9, 10, 12, 13, 15, 16 |
| (13, sum) | Forward | 1, 3, 13, 15, 16 |

Screenshots: `backward_slice.png`, `forward_slice.png`.

## Author
[Your Name], [Registration No.], [Section]

## License
[Add a license, for example MIT]
