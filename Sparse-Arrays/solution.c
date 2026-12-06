
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 2003

struct Node {
    char str[21];
    int count;
    struct Node *next;
};

struct Node *table[SIZE] = {NULL};

int hash(char s[]) {
    unsigned long h = 0;

    for (int i = 0; s[i]; i++)
        h = (h * 31 + s[i]) % SIZE;

    return h;
}

int main() {
    int n, q;
    char s[21];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%20s", s);

        int index = hash(s);
        struct Node *p = table[index];

        while (p != NULL && strcmp(p->str, s) != 0)
            p = p->next;

        if (p != NULL) {
            p->count++;
        }
        else {
            p = malloc(sizeof(struct Node));

            strcpy(p->str, s);
            p->count = 1;
            p->next = table[index];
            table[index] = p;
        }
    }

    scanf("%d", &q);

    for (int i = 0; i < q; i++) {
        scanf("%20s", s);

        int index = hash(s);
        struct Node *p = table[index];

        while (p != NULL && strcmp(p->str, s) != 0)
            p = p->next;

        if (p == NULL)
            printf("0\n");
        else
            printf("%d\n", p->count);
    }

    for (int i = 0; i < SIZE; i++) {
        struct Node *p = table[i];

        while (p != NULL) {
            struct Node *temp = p;
            p = p->next;
            free(temp);
        }
    }

    return 0;
}
