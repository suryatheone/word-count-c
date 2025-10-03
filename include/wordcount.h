#ifndef WORDCOUNT_H
#define WORDCOUNT_H

#define MAX_WORD_LEN 128

typedef struct {
  char word[MAX_WORD_LEN];
  int count;
} Word;

int wordCount(Word *words, int max_words, char *filename, int *linecount);
void printWord(Word *words, int count);

#endif
