# Word Count C

A simple C program to count words, lines, and characters in a text file.

## How to Build and Run

### Prerequisites
- GCC (GNU Compiler Collection)
- Make

### Build
To build the project, run the `make` command in the root directory:
```
make
```
This will create an executable file named `wordcount` in the `build` directory.

### Run
To run the program, use the following command:
```
./build/wordcount <path_to_your_text_file>
```
For example:
```
./build/wordcount input.txt
```

## Folder Structure
```
.
├── build/
├── include/
│   └── wordcount.h
├── src/
│   ├── main.c
│   └── wordcount.c
├── .gitignore
├── input.txt
├── Makefile
└── README.txt
```

## Author
- Surya
