#include <stdio.h>

/* Линейный поиск: перебирает элементы, работает и на неотсортированном массиве. */
int linear(const int a[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (a[i] == key) return i;
    return -1;
}

/* Двоичный поиск: массив обязан быть отсортирован по возрастанию.
   Границы включённые: пустой диапазон — это left > right. */
int binary(const int a[], int n, int key) {
    int left = 0, right = n - 1;
    while (left <= right) {
        /* mid без суммы границ: left + (right - left) / 2 не переполняется. */
        int mid = left + (right - left) / 2;
        if (a[mid] == key) return mid;
        if (a[mid] < key) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main(void) {
    int a[] = {-4, -1, 2, 6, 9};
    for (int key = 2; key <= 3; key++)
        printf("%d: %d %d\n", key,
               linear(a, 5, key), binary(a, 5, key));

    /* Дополнительные проверки из tests.txt: крайние элементы и пустой массив. */
    printf("-4: %d %d\n", linear(a, 5, -4), binary(a, 5, -4));
    printf("9: %d %d\n", linear(a, 5, 9), binary(a, 5, 9));
    printf("empty: %d %d\n", linear(a, 0, 2), binary(a, 0, 2));
    return 0;
}
