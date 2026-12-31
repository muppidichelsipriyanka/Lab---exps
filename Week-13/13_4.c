#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n1, n2, i;

    printf("Enter initial size: ");
    scanf("%d", &n1);

    int *arr = (int *)malloc((size_t)n1 * sizeof(int));
    if (arr == NULL) {
        return 1;
    }

    printf("Enter %d elements: ", n1);
    for (i = 0; i < n1; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter new total size (> %d): ", n1);
    scanf("%d", &n2);

    int *temp = (int *)realloc(arr, (size_t)n2 * sizeof(int));
    if (temp == NULL) {
        free(arr);
        printf("Reallocation failed.\n");
        return 1;
    }
    arr = temp;

    if (n2 > n1) {
        printf("Enter %d more elements: ", n2 - n1);
        for (i = n1; i < n2; i++) {
            scanf("%d", &arr[i]);
        }
    }

    printf("All elements: ");
    for (i = 0; i < n2; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}
