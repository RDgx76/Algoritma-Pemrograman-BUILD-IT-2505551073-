#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

#define MAX_WORDS 100
#define MAX_LEN 101

int main() {
    char input[1001];
    char words[MAX_WORDS][MAX_LEN];
    int word_count = 0;

    fgets(input, sizeof(input), stdin);

    input[strcspn(input, "\n")] = 0;

    char *token = strtok(input, " ");
    while (token != NULL) {
        int found = 0;
        for (int i = 0; i < word_count; i++) {
            if (strcmp(words[i], token) == 0) {
                found = 1;
                break;
            }
        }
        if (!found) {
            if (word_count > 0) printf(" ");
            printf("%s", token);
            strcpy(words[word_count], token);
            word_count++;
        }
        token = strtok(NULL, " ");
    }
    return 0;
}