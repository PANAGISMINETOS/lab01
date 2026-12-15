#include <stdio.h>

int gcd (int a,int b ){
    int min = b;
    if (min > a){
        min = a;
    }
    for (int i=min;i>0;i--){
        if ((a%i==0)&&(b%i==0)){
            return i;
            break;
    }
}
}

int lcm(int a,int b){
    int ekp = (a*b)/gcd(a,b);
    return ekp;
}




int main (void){
    int a,b;
    scanf("%d" ,&a);
    scanf("%d" ,&b);
    int sum = gcd(a,b);
    printf("%d\n",sum);
    int ekp = lcm(a,b);
    printf("%d\n",ekp);
}