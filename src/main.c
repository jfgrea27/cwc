#include <stdio.h>
#include <ctype.h>

// CLI flags
enum Action {
    WORD_COUNT = 1 << 0,
    LINE_COUNT = 1 << 1,
};

const char* get_action_name(int action) {
    switch (action) {
        case WORD_COUNT: return "words";
        case LINE_COUNT: return "lines";
        default: return "unknown";
    }
}
int get_action(char *flag) {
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
                return -1;
        }
        flag++;
    }
    return action;
}

int count_action(int action, FILE *file) {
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
                return -1;
        }
    }
    // count the last word/line
    count++;

    return count;
}

int main(int argc, char *argv[]) {
    
    int action = 0;
    FILE *file = NULL;
    char* filename = NULL;

    if (argc > 1 && argv[1][0] == '-') {
        action = get_action(argv[1]);
        if (action == -1) {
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