#include "../include/wordcount.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_UNIQUE_WORDS 512

void print_usage(const char *prog_name) {
  fprintf(stderr, "Usage: %s -f <filename>\n", prog_name);
  fprintf(stderr, "A simple word counter program.\n\n");
  fprintf(stderr, "Options:\n");
  fprintf(stderr, "  -f, --file <filename>   Specify the input file to count words from.\n");
  fprintf(stderr, "  -h, --help              Display this help message and exit.\n");
}

int main(int argc, char **argv) {
  if (argc == 1) {
    print_usage(argv[0]);
    return 1;
  }

  char *filename = NULL;

  for (int i = 1; i < argc; i++) {
    if (strcmp(argv[i], "-h") == 0 || strcmp(argv[i], "--help") == 0) {
      print_usage(argv[0]);
      return 0;
    } else if (strcmp(argv[i], "-f") == 0 || strcmp(argv[i], "--file") == 0) {
      if (i + 1 < argc) {
        filename = argv[++i];
      } else {
        fprintf(stderr, "Error: Missing filename after %s\n", argv[i]);
        print_usage(argv[0]);
        return 1;
      }
    } else {
      fprintf(stderr, "Error: Unknown option: %s\n", argv[i]);
      print_usage(argv[0]);
      return 1;
    }
  }

  if (filename == NULL) {
    fprintf(stderr, "Error: Input file not specified.\n");
    print_usage(argv[0]);
    return 1;
  }

  Word *words = malloc(MAX_UNIQUE_WORDS * sizeof(Word));
  if (words == NULL) {
    fprintf(stderr, "Error: Memory allocation failed\n");
    return 1;
  }

  int count = 0, linecount = 0;

  count = wordCount(words, MAX_UNIQUE_WORDS, filename, &linecount);
  if (count < 0) {
    free(words);
    return 1; // Error message is already printed by wordCount
  }

  printf("Total unique words: %d\n", count);
  printf("Total lines       : %d\n", linecount);

  printWord(words, count);

  free(words);
  return 0;
}