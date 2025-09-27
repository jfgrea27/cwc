#include "include/counter.h"

const char* get_action_name(enum Action action) {
    switch (action) {
        case WORD_COUNT: return "words";
        case LINE_COUNT: return "lines";
        default: return "invalid";
    }
}

int count_action(enum Action action, FILE *file) {
    int count = 0;
    char c;
    while ((c = fgetc(file)) != EOF) {
        switch (action) {
            case WORD_COUNT
            :
                if (isspace(c)) {
                    count++;
                }
                break;
            case LINE_COUNT:
                if (c == '\n') {
                    count++;
                }
                break;
            default:
                return INVALID_ACTION;
        }
    }
    // count the last word/line
    count++;

    return count;
}
