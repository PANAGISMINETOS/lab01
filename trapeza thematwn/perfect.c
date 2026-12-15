#include <stdio.h>
int print_perfect(int n){
    for (int i=2;i<=n;i++){
            int sum = 0;
            for (int j=i/2;j>=1;j--){
                if (i%j == 0){
                    sum +=j;
                }
            }
            if (sum == i){
            printf("%d\t",i);
            }
        }
    return 0;
}