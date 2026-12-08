#include <stdio.h>

int max_array(int *array, int length) {
    int max = 0;
    int max_judge = 0;
    for (int i=0;i< length;i++) {
        if (array[i] > max) {
            max = array[i];
            max_judge = i;
        }
    }
    return max;
}

int min_array(int *array, int length){
    int  min_judge = 0;
    int min = 11;
    for (int i=0;i< length;i++) {
        if (array[i] < min) {
            min = array[i];
            min_judge = i;
        }
    }
    return min;
}

int sum_array(int *array, int length){
    int sum = 0;
    for (int i=0;i< length;i++) {
        sum += array[i];
    }
    return sum;
}

void read_input(int *array,int length){
    for (int i =0;i < length;i++){
        scanf("%d",&array[i]);
        if (array[i] < 0 && array[i] > 10) {
            printf ("οι βαθμοι ειναι απο 0 μεχρι 10");
            break;
        }
    }
        return;
}



int main (void){
    int grades [10];
    read_input(grades,10);
    int sum = sum_array(grades,10);
    int max = max_array(grades,10);
    int min = min_array(grades,10);
    
    float teliko = ((sum - max - min)/8.0);
    printf("sum:%d\n",sum);
     printf("min:%d\n",min);
      printf("max:%d\n",max);
      printf("avarage:%.2f\n",teliko);   
    return 0;
}