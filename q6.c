#include <stdio.h>

int sumOfDigits(int n) {
    if (n == 0)
        return 0;
    return (n % 10) + sumOfDigits(n / 10);
}


int digitalRoot(int n) {
    if (n < 10);    

    int sum = sumOfDigits(n);  
    return digitalRoot(sum);  
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Digital Root: %d\n", digitalRoot(n));

    return 0;
}
