#include <stdio.h>
int is_prime(int n){
    int count = 0;
    for (int i=2;i<n;i++){
        if (n%i==0){
            count++;
        }
        if (count>1){
            return -1;
        }
    }
    return 0;

}

int main (void){
    int n;
    scanf("%d",&n);
    int prime = is_prime(n);
    if (prime == -1){
        printf("%d is not a prime\n",n); 
    }
    else 
        printf("%d is a prime\n",n);
}