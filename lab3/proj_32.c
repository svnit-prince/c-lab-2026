#include <stdio.h>

int main() {
    int n, x, max, second, i;

    printf("Enter N (at least 2): ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &max);
    printf("Enter number 2: ");
    scanf("%d", &second);

    if (second > max) {      
        int temp = max;
        max = second;
        second = temp;
    }

    for (i = 3; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &x);

        if (x > max) {
            second = max;
            max = x;
        } else if (x > second) {
            second = x;
        }
    }

    printf("Max = %d\n", max);
    printf("Second max = %d\n", second);
    return 0;
}