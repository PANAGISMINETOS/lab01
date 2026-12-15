#include <stdio.h>
int find_duplicate(int *array,int n){
    for (int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            if (array[i] == array[j]){
                return array[i];
            }
        }
    }
    return -1;
}
