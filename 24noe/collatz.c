#include <stdio.h>

int collatz_it(long long int );
int collatz(long long int );

int main( int num,char *noumero[]) {
  
    if (num != 2) {
        printf("give me a natural number\n");
        return 1;
    }
    long long int counter_rec;
    long long int nm = 0;
    int i = 0;
    while (noumero[1][i] >= '0' && noumero[1][i] <= '9') {
    nm = nm * 10 + (noumero[1][i] - '0');
    i++;
    }

    counter_rec = collatz_it(nm);
    if ((counter_rec == -1)){
        printf("%lld is negative\n", nm);
    }
    else { 
        printf("recursive result: %lld\n", counter_rec); //Iterative result???
    }
    return 0;
}




int isodd(long long int n) {
    return (n % 2 != 0);
}


int collatz_it(long long int n) {
    if (n < 1) return -1;
    if (n == 1) return 0;
    int counter = 1;
    while(n != 1) {
        counter++ ;
        if (!isodd(n)) {
            n = n/2;
        }
        else 
            n = 3 * n + 1;

    }
    return counter;
}

    










int collatz(long long int n) {
    if (n < 1) return -1;
    if (n == 1) return 0;
    printf("n = %lld\n" , n);
    long long int original_n = n;
    if (isodd(n)){
        n = n*3 + 1;
    } 
    else
        n = n / 2;
   long long int rest_collatz = collatz(n);
    printf("%lld's result = 1 + %lld\n",original_n,rest_collatz);
    return 1 + collatz(n);
    }




