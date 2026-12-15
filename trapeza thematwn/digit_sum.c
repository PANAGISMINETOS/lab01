#include <stdio.h>
int digit_sum(int n)
{
   int reverse = 0;
   while (n > 0) {
        reverse += n % 10;
        n /= 10;
   }
    return reverse;
}

int main (void) {
    int n;
    scanf("%d", &n);
    int sum;
    sum = digit_sum(n);
    printf("The sum of digits is: %d\n", sum);
    return 0;
}

