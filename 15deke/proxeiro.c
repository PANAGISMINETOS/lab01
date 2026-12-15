#include <stdio.h>
#include <stdlib.h>

int main (int argc,char *argv[]){
    

   // printf("arg0 : %s\n arg1 : %s\n arg2 : %s\n",argv[0],argv[1],argv[2]);
   // printf("argc: %d\n", argc);
   if (argc == 4){
    int a,b,c,sum;
    a = atoi(argv[1]);
    b = atoi(argv[2]);
    c = atoi(argv[3]);
    sum = a+b+c;
    printf("sum= %d\n",sum);
   //sum = sum - a - b;
   //printf("sum= %d\n",sum);
    printf("sum= %d\n",c);
        return 0;}
    else 
        printf ("give 3 numbers\n");
        return 1;
}