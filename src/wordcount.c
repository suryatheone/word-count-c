#include "../include/wordcount.h"
#include <bsd/string.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

void wipe_buffer(char *buf, size_t size) {
  for (size_t i = 0; i < size; i++) {
    buf[i] = '\0';
  }
}

void printWord(Word *words, int count) {
  int maxLen = 0;

  for (int i = 0; i < count; i++) {
    int len = (int)strlen(words[i].word);
    if (len > maxLen) {
      maxLen = len + 1;
    }
  }

  for (int i = 0; i < count; i++) {
    printf("%-*s : %d\n", maxLen, words[i].word, words[i].count);
  }
}

void checkWord(Word *words, int max_words, char *word, int *count) {
  if (word[0] == '\0') {
    return;
  } 

  for (int i = 0; i < *count; i++) {
    if (strcmp(words[i].word, word) == 0) {
      words[i].count += 1;
      return;
    }
  }

  if (*count >= max_words) {
    fprintf(stderr, "Warning: Maximum unique word limit reached. Some words may not be counted.\n");
    return;
  }

  strlcpy(words[*count].word, word, sizeof(words[*count].word));
  words[*count].count = 1;
  (*count)++;
}

int wordCount(Word *words, int max_words, char *filename, int *linecount) {
  FILE *file = fopen(filename, "r");
  if (!file) {
    fprintf(stderr, "The file cannot be opened\n");
    return -1;
  }

  int c, line = 0, count = 0, i = 0;
  char buffer[256] = {0};

  while ((c = fgetc(file)) != EOF) {
    if (isspace(c)) {
      if (i > 0) {
        buffer[i] = '\0';
        checkWord(words, max_words, buffer, &count);
        wipe_buffer(buffer, sizeof(buffer));
        i = 0;
      }

      if (c == '\n') {
        line++;
      }
    } else {
      if (i < (int)sizeof(buffer) - 1) {
        buffer[i++] = (char)c;
      }
    }
  }

  if (i > 0) {
    buffer[i] = '\0';
    checkWord(words, max_words, buffer, &count);
  }

  *linecount = line;

  fclose(file);
  return count;
}
