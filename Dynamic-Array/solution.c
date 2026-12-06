
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, q;

    scanf("%d %d", &n, &q);

    int **seqList = malloc(n * sizeof(int *));
    int *sizes = calloc(n, sizeof(int));
    int *capacities = calloc(n, sizeof(int));

    if (!seqList || !sizes || !capacities) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        seqList[i] = NULL;
    }

    int lastAnswer = 0;

    for (int i = 0; i < q; i++) {
        int type, x, y;
        scanf("%d %d %d", &type, &x, &y);

        int idx = (x ^ lastAnswer) % n;

        if (type == 1) {
            if (sizes[idx] == capacities[idx]) {
                int newCapacity =
                    capacities[idx] == 0 ? 2 : capacities[idx] * 2;

                int *temp = realloc(
                    seqList[idx],
                    newCapacity * sizeof(int)
                );

                if (!temp) {
                    return 1;
                }

                seqList[idx] = temp;
                capacities[idx] = newCapacity;
            }

            seqList[idx][sizes[idx]++] = y;
        }
        else if (type == 2) {
            lastAnswer = seqList[idx][y % sizes[idx]];
            printf("%d\n", lastAnswer);
        }
    }

    for (int i = 0; i < n; i++) {
        free(seqList[i]);
    }

    free(seqList);
    free(sizes);
    free(capacities);

    return 0;
}
