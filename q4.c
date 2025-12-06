#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int *arr;

    printf("Enter size of first array: ");
    scanf("%d", &n);

    arr = calloc(n, sizeof(int));
    if (arr == NULL) {
        printf("calloc failed.\n");
        return 1;
    }

    printf("\nArray created using calloc (initial values):\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    for (i = 0; i < n; i++) {
        arr[i] = i + 1;
    }

    printf("Array after modification:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);

    printf("\nEnter size of second array: ");
    scanf("%d", &n);

    arr = malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("malloc failed.\n");
        return 1;
    }

    printf("Enter %d integers for the new array:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Second array created using malloc:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);

    return 0;
}

