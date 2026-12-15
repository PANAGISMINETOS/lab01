#include <stdio.h>
#include <stdlib.h>
int *concat(int *a,int *b,int n,int m){
    int k = n+m;
    int *c = malloc(k *sizeof(int));
    for (int i=0;i<k;i++){
        if (i<n){
            c[i] = a[i];
        }
        else {
            c[i] =b[i-n];
        }
    } 
    return c;

}