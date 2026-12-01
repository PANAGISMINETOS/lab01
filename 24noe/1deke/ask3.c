#include <stdio.h>
void badf(int ,int,int ,int );
void goodf(int ,int , int*, int*);

int main(void) {
    int x = 10 ,y =6;
    int sum = 0 , diff = 0;
    goodf(x , y , &sum ,&diff);
    printf("sum = %p,diff =%p\n", &sum , &diff);

    return 0;

}


void badf(int x,int y,int sum,int diff) {
    sum = x + y;
    diff = x - y;
    printf ("sum = %d,diff =%d\n", sum ,diff);

}

void goodf(int x,int y, int *sum, int *diff)
{
    *sum = x + y;
    *diff = x - y;
    


}