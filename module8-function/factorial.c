#include <stdio.h>

int factorial(int n);

int main(void) {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("%d! = %d\n", number, factorial(number));

    return 0;
}

int factorial(int n) {
    int result = 1;

    for (int i = 1; i <= n; i++) {
        result = result * i;
    }

    return result;
}
