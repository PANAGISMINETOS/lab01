#include <stdio.h>
#include <stdlib.h>
void print_array(int *, int );
int main(void){

    int *array, length;

    scanf("%d" ,&length);
    void *ptr = malloc(length * sizeof(int));

    if (ptr ==NULL){
        fprintf(stderr,"Failed to allocate memory for array\n");
        return -1;
    }
    array = (int *)ptr;
    for (int i=0; i <length; i++){
        scanf("%d", &array[i]);
    }

    print_array(array,length);
    return 0;
    
}


void print_array(int *array, int length){
     for (int i=0; i <length; i++){
        printf("%d\t" ,array[i]);
    }
}