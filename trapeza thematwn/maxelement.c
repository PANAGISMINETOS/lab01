#include <stdio.h>
int max_element(int *array,n){
    int max = 0;
    for (int i=0;i<n;i++){
        if (array[i]> max){
            max = array[i]; //an thelw deuterh max bazw prwta max2=max kai krataei th timh tou progoumenoy max dhladh toy deyteroy
        }
    }
    return max;
}