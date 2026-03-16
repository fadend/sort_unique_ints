# Sort ints using a bitmap

Trying for an answer for "Programming Pearls" 1.6 Problems 3, writing a program
to sort ints using a bitmap.

## Build

Uses [CMake](https://cmake.org/) for build setup.

```
cmake .
make all
```

## Run

```
% echo -n "9\n64" | ./sort_unique_ints 10000000
9
64
```

## Run tests

After building:

```
ctest --output-on-failure
```

## Acknowledgments

Code was formatted with clang-format.

The example CMake projects at https://github.com/ttroy50/cmake-examples were
helpful. Thank you!