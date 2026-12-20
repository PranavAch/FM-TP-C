#include <stdio.h>

int main(void) {
    int a[1000];
    int n = 0;

    printf("Enter no of elements (1-1000): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000) {
        printf("Invalid number of elements.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("a[%d]: ", i);
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid element input.\n");
            return 1;
        }
    }

    printf("The entered array is:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = %d\n", i, a[i]);
    }

    int sortselect = 0;
    while (1) {
        printf("Type 1 for bubble sort and 2 for selection sort: ");
        scanf("%d", &sortselect);



        if (sortselect == 1) {
            // Bubble sort in ascending order
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (a[j] > a[j + 1]) {
                        int temp = a[j];
                        a[j] = a[j + 1];
                        a[j + 1] = temp;
                    }
                }
            }
            break;
        } else if (sortselect == 2) {
            // Selection sort in ascending order
            for (int i = 0; i < n - 1; i++) {
                int min_pos = i;
                for (int j = i + 1; j < n; j++) {
                    if (a[j] < a[min_pos]) {
                        min_pos = j;
                    }
                }
                if (min_pos != i) {
                    int temp = a[i];
                    a[i] = a[min_pos];
                    a[min_pos] = temp;
                }
            }
            break;
        } else {
            printf("Invalid input.\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
        }
    }

    printf("The ascending sorted array is as follows:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = %d\n", i, a[i]);
    }

    int ser = 0;
    printf("Enter a number to search: ");
    if (scanf("%d", &ser) != 1) {
        printf("Invalid search input.\n");
        return 1;
    }

    int low = 0;
    int high = n - 1;
    int found = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == ser) {
            found = mid;
            break;
        } else if (a[mid] < ser) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (found != -1) {
        printf("Yes! The element is present in the array at index %d.\n", found);
    } else {
        printf("The element is not present in the array.\n");
    }

    return 0;
}
