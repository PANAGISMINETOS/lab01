#include <stdio.h>
#include <stdlib.h>
int *div4(int *array,int n){
    int *array2 = malloc(n *sizeof(int));
    for (int i=0;i<n;i++){
        array2[i] = (array[i])/4;
    }
    return array2;
}