#include <stdio.h>
#include <ctype.h>
#include "include/counter.h"

enum Action get_action(char *flag) {
    int action = 0;
    if (flag[0] == '-') {
        flag++;
    }
    while (*flag) {
        switch (*flag) {
            case 'w':
                action = WORD_COUNT;
                break;
            case 'l':
                action = LINE_COUNT;
                break;
            default:
                return INVALID_ACTION;
        }
        flag++;
    }
    return action;
}

int main(int argc, char *argv[]) {
    
    enum Action action = INVALID_ACTION;
    FILE *file = NULL;
    char* filename = NULL;

    if (argc > 1 && argv[1][0] == '-') {
        action = get_action(argv[1]);
        if (action == INVALID_ACTION) {
            printf("Invalid action: %s\n", argv[1]);
            return 1;
        }
        if (argc > 2) {
            filename = argv[2];
            file = fopen(argv[2], "r");
            if (file == NULL) {
                printf("Error: Could not open file: %s\n", argv[2]);
                return 1;
            }
        } else {
            file = stdin;
            filename = "STDIN";

        }
    } else if (argc > 1) {
        action = WORD_COUNT;
        filename = "STDIN";
        file = stdin;
    }

    printf("Report: for %s: %s: %d\n", filename, get_action_name(action), count_action(action, file));


    return 0;
}