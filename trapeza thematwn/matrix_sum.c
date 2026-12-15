#include <stdio.h>
#include <stdlib.h>
int *matrix_sum(int *array,int *array1,int n){
    int *array2 =malloc(n *sizeof(int));
    for (int i=0;i<n;i++){
        array2[i] = array[i]+array1[i];
    }
    return array2;
}