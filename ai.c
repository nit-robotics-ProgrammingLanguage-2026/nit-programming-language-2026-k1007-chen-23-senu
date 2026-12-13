#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    int score;
} Record;

static int compare(const void *a, const void *b)
{
    const Record *left = a;
    const Record *right = b;

    if (left->score > right->score) return -1;
    if (left->score < right->score) return 1;
    if (left->id < right->id) return -1;
    if (left->id > right->id) return 1;

    return 0;
}

int main(void)
{
    int n;
    Record arr[20];

    if (scanf("%d", &n) != 1 || n < 1 || n > 20)
        return 1;

    for (int i = 0; i < n; i++) {
        if (scanf("%d %d", &arr[i].id, &arr[i].score) != 2)
            return 1;
    }

    qsort(arr, n, sizeof(Record), compare);

    for (int i = 0; i < n; i++) {
        printf("%d:%d\n", arr[i].id, arr[i].score);
    }

    return 0;
}