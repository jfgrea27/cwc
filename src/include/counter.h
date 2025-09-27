#ifndef COUNTER_H
#define COUNTER_H

#include <ctype.h>
#include <stdio.h>

enum Action {
  INVALID_ACTION = -1,
  WORD_COUNT = 1 << 0,
  LINE_COUNT = 1 << 1,
};

const char *get_action_name(enum Action action);
int count_action(enum Action action, FILE *file);

#endif