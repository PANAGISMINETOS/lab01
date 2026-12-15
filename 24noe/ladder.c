#include <stdio.h>
int fib(int);
int res = 0;
int main(void)
{
    int steps;
    printf("Please provide the number of steps: ");
    scanf("%d", &steps);
    for (int i = 2; i<=steps; i++){
        res =+ fib();


    }
    printf("%d", res);




}


int fib(int n) {
if (n < 0) return -1;
if (n == 0){
    
    return 0;
} 
if (n == 1) {
    
    return 1;
}


int result = fib(n-1) + fib(n-2);
//printf("fib(%d) = %d\n",n,result);
return result;
}