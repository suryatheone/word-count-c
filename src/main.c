#include "../include/wordcount.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv) {
  Word *words = malloc(512 * sizeof(Word));
  if (words == NULL) {
    fprintf(stderr, "Memory allocation failed\n");
    return 1;
  }

  int count = 0, linecount = 0;

  if (argc < 3) {
    fprintf(stderr, "Usage: %s -f filename\n", argv[0]);
    free(words);
    return 1;
  }

  char *filename = argv[2];

  if (strcmp(argv[1], "-f") == 0 || strcmp(argv[1], "--file") == 0) {
    count = wordCount(words, filename, &linecount);
    if (count < 0) {
      free(words);
      return 1;
    }

    printf("Total unique words: %d\n", count);
    printf("Total lines       : %d\n", linecount);

    printWord(words, count);
  } else {
    fprintf(stderr, "Unknown option: %s\n", argv[1]);
    fprintf(stderr, "Usage: %s -f filename\n", argv[0]);
    free(words);
    return 1;
  }

  free(words);
  return 0;
}
