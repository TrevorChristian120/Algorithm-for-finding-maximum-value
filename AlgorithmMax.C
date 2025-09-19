// max_in_array.c
#include <stdio.h>
#include <limits.h>

int main(void) {
    int n;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid size\n");
        return 0;
    }

    int maxVal = INT_MIN;
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        int x;
        if (scanf("%d", &x) != 1) {
            printf("Invalid input\n");
            return 0;
        }
        if (x > maxVal) maxVal = x;
    }

    printf("Max = %d\n", maxVal);
    return 0;
}
    