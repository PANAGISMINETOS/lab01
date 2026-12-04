#include <stdio.h>

void print_array(int *,int);


int main(void){
    int i, a[8], *pa;
    for (i=0; i<8; i++){
        a[i] = i*i;
    }
    print_array(a, 8);
    
    
    pa = &a[0]; // pa == *(a + 0); == a+0 == a
    printf("adress of a = %p\n", &a);
    printf("adress of pa = %p\n", &pa);
    printf("contents of pa = %p\n", a);
    
     a[6] = *(a+4); //a[6] = a[4];
     print_array(a, 8);
    *(pa+3) = a[5]; //pa[3] = a[5];
      print_array(a, 8);   
    a[0] = *((pa++)+2); //a[0] = *pa[2];
     print_array(a, 8);
    *((++pa)+5) = a[1]; //pa[7] = a[1];
     print_array(a, 8);
    *(&a[5]-1) = *(--pa); // (int A[5] ={1,2,3,4,5};)
    print_array(a, 8);
    return 0;
}

void print_array(int array[5],int n){
    for (int i= 0; i < n;i++){
            printf("%d\t" ,array[i]);
    }
    printf("\n");
}