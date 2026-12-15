#include <stdio.h>
#include <stdlib.h>
int matrix_sum(int *array,int n){
    int sum =0;
    for (int i = 0;i<n;i++){
        sum = sum + array[i];
    }
    return sum;
}







int main(void){
    int n;
    scanf("%d" ,&n);
    int *a = malloc(n * sizeof(int));
    for (int i =0;i<n;i++){
        scanf("%d" ,&a[i]);
    } 
    int sunolo = matrix_sum(a,n);
    printf ("%d",sunolo\n);
}