#include <stdio.h>
#include  <stdlib.h>
int main (void){
    int N,M;

    printf("δωσε τις διαστάσεις\n");
    scanf("%d" ,&N);
    scanf("%d" ,&M);
    //dinamikh desmeush
    char **p = malloc(N * sizeof(char *));
    if (p == NULL) {
        fprintf(stderr, "Failed to allocate rows\n");
        return 1;
    }
    int i;  
    for (i = 0 ; i < N ; i++) {
        p[i] = malloc(M * sizeof(char));
        if (p[i] == NULL) {
            fprintf(stderr, "Failed to allocate row %d\n", i);
            return 1;
        }
    }
//snanf
    for (i=0;i<N;i++){
        for (int j=0;j<M;j++){
            scanf (" %c" ,&p[i][j]);
        }
    }
    //apodesmesh
    for (i = 0 ; i < N ; i++)
        free(p[i]);
    free(p);
}