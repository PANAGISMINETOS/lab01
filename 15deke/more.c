#include <stdio.h>

int main (int argc,char *argv[]){
    FILE *f;

    f = fopen(argv[1], "r");
    char answer =0;
    int c, lines=0;

    while ((c = getc(f)) != EOF){
        putchar(c);
        if (c =='\n'){
            lines++;
            if (lines % 20 == 0){
                printf(" SYNEXIZO? (y/n)");
                if (scanf("%c", &answer) !=1 || answer == 'n' ){
                    break;
                }
            }
        }
    }
    printf("\n \n");
    fclose(f);
    return 0;
}