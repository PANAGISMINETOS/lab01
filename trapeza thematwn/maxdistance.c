#include <stdio.h>
#include <stdlib.h>

int max_distance(int *array,int n){
    int diff = 0;
    for (int i=1;i<n;i++){
        if ((array[i]-array[i-1]) > diff){
            diff = (array[i]-array[i-1]);
        }
    }
    return diff;
}

int main (void){
    int n;
    scanf("%d" ,&n);
    int *a = malloc(n * sizeof(int));
    int diaf = max_distance(a,n);
    printf("%d\n" ,diaf);
    return 0;
}