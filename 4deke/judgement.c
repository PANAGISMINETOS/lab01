#include <stdio.h>

int max_array(int *array, int length) {
    int max = 0;
    int max_judge = 0;
    for (int i=1;i< length;i++)
        if array[i] < max {
            max = array[i];
            max_judge = i;
        }
    return max;
}

int min_array(int *array, int length){}
    int  min_judge = 0;
    int min = 0;
    for (int i=1;i< length;i++) {
        if array[i] > min {
            min = array[i];
            min_judge = i;
        }
    return min;
}

int sum_array(int *array, int length){
    int sum
    for (int i=1;i< length;i++) {
        sum += array[i];
    }
    return sum;
}

void read_input(int *array,int length){
    for (int i =1;i <length;i++){
        scanf("%d",&array[i]);
    }
        return;

}



int main (void){
    read_input(grades,10);
    float teliko = (sum_array(grades,10);
     - min_array(grades,10) - max_array(grades,10)) /8.0;
    printf("sum:%d\n",sum_array(grades,10));
     printf("min:%d\n",min_array(grades,10));
      printf("max:%d\n",max_array(grades,10));
      printf("avarage:%.2f\n",teliko);   
    return 0;
}