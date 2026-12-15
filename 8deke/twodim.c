#include <stdio.h>
void print_array(int array[6][10], int ,int);
void print_transposed(int array[6][10], int ,int);
void print_reverse(int array[6][10], int ,int);
int main(void){

    int A[6][10];

    for (int i=0;i<6;i++){
        for(int j=0;j<10;j++){
           A[i][j] = 5*(5-i)+j*(9-j);
        }
    }
    print_array(A,6,10);//κανονικη εκτυπωση        
    printf("\n");
    print_transposed(A,10,6);//εκτυπωση ανάστροφο του πίνακα
    printf("\n");
    print_reverse(A,6,10);
    printf("\n");
     for (int i=0;i<6;i++){
        for(int j=0;j<10;j++) {
                 printf("%d ", A[i][j]);}
     }
    printf("\n");
    return 0;

}

//κανονικη εκτυπωση  
void print_array(int array[6][10],int length_i,int length_j){
      for (int i=0;i<length_i;i++){
        for(int j=0;j<length_j;j++){
            printf("%d\t", array[i][j]);
        }
        printf("\n");
    }    
    return;
}

//εκτυπωση ανάστροφο του πίνακα
void print_transposed(int array[6][10],int length_i,int length_j){
    for(int j=0;j<length_i;j++){
        for (int i=0;i<length_j;i++){
            printf("%d\t", array[i][j]);
        }
        printf("\n");
    }    
    return;
}

void print_reverse(int array[6][10],int length_i,int length_j){
      for (int i=0;i<length_i;i++){
        for(int j=length_j-1;j>=0;j--){
            printf("%d\t", array[i][j]);
        }
        printf("\n");
    }    
    return;
}