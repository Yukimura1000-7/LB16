#include <stdio.h>


/* Считает все вхождения key. Возвращает 0, если key не встречается. */
int count_key(const int a[], int n, int key) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            count++;
        }
    }
    return count;
}

/* Возвращает индекс первого вхождения key или -1, если элемента нет. */
int first_key(const int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            return i;
        }
    }
    return -1;
}

int main(void) {
    int a[] = {2, 7, 2, -1, 2};
    int n = (int)(sizeof(a) / sizeof(a[0]));

    printf("array: 2 7 2 -1 2\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d]=%d%c", i, a[i], i + 1 < n ? ' ' : '\n');
    }

    printf("key=2: count=%d first=%d\n", count_key(a, n, 2), first_key(a, n, 2));
    printf("key=7: count=%d first=%d\n", count_key(a, n, 7), first_key(a, n, 7));
    printf("key=9: count=%d first=%d\n", count_key(a, n, 9), first_key(a, n, 9));

    /* Собственный тест границы условия: пустой массив и key, равный первому элементу. */
    printf("empty n=0: count=%d first=%d\n", count_key(a, 0, 2), first_key(a, 0, 2));
    printf("key=2 at n=1: count=%d first=%d\n", count_key(a, 1, 2), first_key(a, 1, 2));
    return 0;
}
