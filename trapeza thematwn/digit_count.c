#include <stdio.h>
int digit_count(int n){
    int count = 0;
    while (n>0) {
        count++;
        n = n/10;
    }
    return count;
} 

int main(void){
    int n;
    scanf("%d" ,&n);
    int digits = digit_count(n);
    printf ("%d\n" ,digits);
    
    return 0;
}