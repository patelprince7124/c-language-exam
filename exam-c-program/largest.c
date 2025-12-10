#include <stdio.h>

int main() {
    int arr[] = {2, 5, 8, 10, 9};
    int n = sizeof(arr)/sizeof(arr[0]);

    int largest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > largest)
            largest = arr[i];
    }

    printf("Largest element: %d", largest);
    return 0;
}
