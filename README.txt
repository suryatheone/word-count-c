# Word Count C

A simple C program to count words, lines, and characters in a text file.

## How to Build and Run

### Prerequisites
- GCC (GNU Compiler Collection)
- CMake (version 3.10 or higher)
- Ninja build system

### Build
To build the project, navigate to the root directory and run the following commands:
```bash
cmake -G Ninja -D CMAKE_C_COMPILER=gcc -B build
cmake --build build
```
This will create an executable file named `wordcount` in the `build` directory.

### Run
To run the program, use the following command:
```bash
./build/wordcount <path_to_your_text_file>
```
For example:
```bash
./build/wordcount some_text_file.txt
```

## Author
- Surya