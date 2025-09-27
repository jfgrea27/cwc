#include "../src/include/counter.h"
#include <stdio.h>
#include <assert.h>
#include <string.h>


const char *TEST_DATA_FILE = "test/test_data.txt";

void test_get_action_name_word_count() {
    printf("Running test_get_action_name_word_count...\n");
    const char *result = get_action_name(WORD_COUNT);
    if (strcmp(result, "words") == 0) {
        printf("test_get_action_name_word_count PASSED\n");
    } else {
        printf("test_get_action_name_word_count FAILED\n");
    }
}

void test_get_action_name_line_count() {
    printf("Running test_get_action_name_line_count...\n");
    const char *result = get_action_name(LINE_COUNT);
    if (strcmp(result, "lines") == 0) {
        printf("test_get_action_name_line_count PASSED\n");
    } else {
        printf("test_get_action_name_line_count FAILED\n");
    }
}

void test_get_action_name_invalid_action() {
    printf("Running test_get_action_name_invalid_action...\n");
    const char *result = get_action_name(INVALID_ACTION);
    if (strcmp(result, "invalid") == 0) {
        printf("test_get_action_name_invalid_action PASSED\n");
    } else {
        printf("test_get_action_name_invalid_action FAILED\n");
    }
}

void test_count_action_word_count() {
    printf("Running test_count_action_word_count...\n");
    FILE *file = fopen(TEST_DATA_FILE, "r");
    if (file == NULL) {
        printf("Error: Could not open file: %s\n", TEST_DATA_FILE);
        return;
    }
    int result = count_action(WORD_COUNT, file);  
    if (result == 4) {
        printf("test_count_action_word_count PASSED\n");
    } else {
        printf("test_count_action_word_count FAILED\n");
    }
}

void test_count_action_line_count() {
    printf("Running test_count_action_line_count...\n");
    FILE *file = fopen(TEST_DATA_FILE, "r");
    if (file == NULL) {
        printf("Error: Could not open file: %s\n", TEST_DATA_FILE);
        return;
    }
    int result = count_action(LINE_COUNT, file);  
    if (result == 3) {
        printf("test_count_action_line_count PASSED\n");
    } else {
        printf("test_count_action_line_count FAILED\n");
    }
}

void test_count_action_invalid_action() {
    printf("Running test_count_action_invalid_action...\n");
    FILE *file = fopen(TEST_DATA_FILE, "r");
    if (file == NULL) {
        printf("Error: Could not open file: %s\n", TEST_DATA_FILE);
        return;
    }
    int result = count_action(INVALID_ACTION, file);  
    if (result == INVALID_ACTION) {
        printf("test_count_action_invalid_action PASSED\n");
    } else {
        printf("test_count_action_invalid_action FAILED\n");
    }
}



int main() {

    printf("Testing counter.c...\n");

    test_get_action_name_word_count();
    test_get_action_name_line_count();
    test_get_action_name_invalid_action();

    test_count_action_word_count();
    test_count_action_line_count();
    test_count_action_invalid_action();

    printf("Testing complete\n");
    return 0;
}
