#include <stdio.h>
#include <stdlib.h>
int *reverse_array(int *array,int n){
int *array2 = malloc(n *sizeof(int));
if (array2 == NULL) {      
        return NULL;
    }
for (int i=0 ;i<n;i++){
    array2[i]=array[n-i-1];
}     
return array2;
}