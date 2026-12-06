
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>

#define TABLE_SIZE 262147

typedef struct {
    char *key;
    int count;
} Entry;

Entry table[TABLE_SIZE];

unsigned long long hashString(const char *s) {
    unsigned long long hash = 14695981039346656037ULL;

    while (*s) {
        hash ^= (unsigned char)*s++;
        hash *= 1099511628211ULL;
    }

    return hash % TABLE_SIZE;
}

void insertString(const char *s) {
    unsigned long long index = hashString(s);

    while (table[index].key != NULL) {
        if (strcmp(table[index].key, s) == 0) {
            table[index].count++;
            return;
        }

        index = (index + 1) % TABLE_SIZE;
    }

    table[index].key = malloc(strlen(s) + 1);

    if (table[index].key == NULL) {
        exit(1);
    }

    strcpy(table[index].key, s);
    table[index].count = 1;
}

int findString(const char *s) {
    unsigned long long index = hashString(s);
    unsigned long long start = index;

    while (table[index].key != NULL) {
        if (strcmp(table[index].key, s) == 0) {
            return table[index].count;
        }

        index = (index + 1) % TABLE_SIZE;

        if (index == start) {
            break;
        }
    }

    return 0;
}

int main() {
    int n, q;
    char s[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%99s", s);
        insertString(s);
    }

    scanf("%d", &q);

    for (int i = 0; i < q; i++) {
        scanf("%99s", s);
        printf("%d\n", findString(s));
    }

    for (int i = 0; i < TABLE_SIZE; i++) {
        free(table[i].key);
    }

    return 0;
}
