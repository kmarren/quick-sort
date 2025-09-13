# QuickSort in C++

## Overview
This project implements the **QuickSort algorithm** in C++ using the **median-of-three pivot selection** and **Lomuto partition scheme**.  
It includes:
- A sorting program (`Marren_Kennedy_QuickSort.cpp`) that reads numbers from a file, sorts them, outputs results, and records execution time.
- A data generator (`InputFileGenerator.cpp`) that creates test input files with random numbers.

---

## Features
- **Efficient sorting** using QuickSort with recursion.
- **Median-of-three pivot selection** to improve partitioning balance.
- **Execution time logging** to `Marren_Kennedy_executionTime.txt`.
- **Test data generator** to produce input files of different sizes (10, 100, 1000 numbers).

---

## File Descriptions
- `Marren_Kennedy_QuickSort.cpp` – Implements QuickSort and handles file input/output.
- `InputFileGenerator.cpp` – Creates random input files for testing.

---

## Compilation
Compile both programs with `g++`:

```bash
# Compile QuickSort program
g++ -std=c++11 -o quicksort Marren_Kennedy_QuickSort.cpp

# Compile data generator
g++ -std=c++11 -o generator InputFileGenerator.cpp
