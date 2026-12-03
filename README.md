# Frequency Analysis System in C++

## Overview

Inspired by my background in education and technology,
this C++ portfolio project demonstrates numerical
data analysis, frequency counting, algorithm design,
and automated software testing.

## Features

- Calculates the frequency of numerical values.
- Identifies the most frequent value in a dataset.
- Handles positive, negative, and zero values.
- Handles empty datasets.
- Resolves frequency ties using the smallest value.
- Runs eleven automated checks, including with `NDEBUG` enabled.

## Technologies

- C++
- GCC (verified on 14.2.0)
- MSYS2 UCRT64
- Standard Template Library (STL)
- Maps and vectors
- Exception handling
- Algorithm design
- GitHub Actions
- Continuous Integration (CI)

## Project Structure

- frequency.cpp: Main application and automated checks.
- README.md: Project documentation.
- .github/workflows/cpp-tests.yml: CI workflow.

## How to Compile

    g++ -std=c++17 frequency.cpp -o frequency

## How to Run

    ./frequency

## Continuous Integration

GitHub Actions automatically compiles and tests
the application in a Linux environment.

The workflow runs on pushes, pull requests,
and manual execution.

## Input, output, and design

`frequency` takes a vector of integers and returns a sorted map from values
to counts (`std::size_t`). For `{20, 10, 20, 10}`, both counts are 2 and
`mostFrequent` returns 10. The map iterates in ascending key order, so the
first key with the highest count wins. An empty vector yields an empty map
and requesting its mode throws `std::invalid_argument`.

With n inputs and k distinct values, counting takes O(n log(k + 1)) time
and O(k) extra space. The mode scan takes O(k) time. The ordered map makes
tie-breaking deterministic with a single scan.

## Verification

The executable runs 11 checks covering counts, ties, permutations, empty
input, and integer extremes. Checks execute even in builds with `NDEBUG`:

    g++ -std=c++17 -DNDEBUG -Wall -Wextra -Werror -pedantic frequency.cpp -o frequency
    ./frequency

The program prints `11 checks passed` after all checks succeed.
The sample data are synthetic.

## Portfolio Owner

**Karine Nadya Costa Ribeiro Silva**

- Systems Analysis and Development
- Python | Java | C++
- AI Training and Evaluation
- Education
- Brazil
