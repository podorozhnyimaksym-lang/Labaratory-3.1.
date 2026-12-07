#include <stdio.h>

int main(void) {
    long long n;

    printf("Введіть натуральне число n: ");
    scanf("%lld", &n);

    if (n <= 0) {
        printf("Потрібно натуральне число!\n");
        return 1;
    }

    int nondecreasing = 1;      
    int prev = n % 10;           
    n /= 10;

    while (n > 0) {
        int cur = n % 10;     
        if (cur > prev) {        
            nondecreasing = 0;
            break;
        }
        prev = cur;
        n /= 10;
    }

    if (nondecreasing)
        printf("Цифри числа утворюють неспадну послідовність.\n");
    else
        printf("Цифри числа НЕ утворюють неспадну послідовність.\n");

    return 0;
}