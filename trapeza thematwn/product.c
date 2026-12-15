#include <stdio.h>
#include <stdlib.h>
int *product(int *array,int n){
    int *array2 = malloc(n *sizeof(int));
    for (int i = 0; i< n;i++){
        array2[i] = 1;
        for (int j=0;j<n;j++){
            if (i != j){
                array2[i] = array2[i] * array[j];
            }
        }
    }
    return array2;
}