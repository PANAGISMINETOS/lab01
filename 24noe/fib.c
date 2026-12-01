#include <stdio.h>
int fib(int);


int main(void){
    printf ("How many fibonacci terms would you like: ");
    int n = 0;
    scanf("%d" , &n);
    for (int i = 0; i < n; i++) {
    printf("fib(%d) = %d\n", i, fib(i));
    }
    


}

//sinartisi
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

//sxolia 
// αν τρεξουμε πανω απο 37 (πχ 45) το προγραμμα καθυστερει η συνταρτηση καλει τον εαυτο της πολλες φορες και οι υπολογιστμοι αυξανονται ραγδαια 