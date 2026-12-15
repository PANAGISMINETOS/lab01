#include <stdio.h>
struct foithths {
    char name[100];
    int bathmos;
};

int main(void){
        FILE *f;
        struct foithths foit;
        f = fopen("grades.dat","wb");

    printf("dose mou onoma kai bathmo tora:");
    while (scanf("%s %d",foit.name, &foit.bathmos) == 2){
        fwrite(&foit, sizeof(foit) ,1, f);
    }
    fclose(f);

    f = fopen("grades.dat","rb");
    while (fread(&foit,sizeof(foit), 1, f) ==1){
        printf("%s %d\n\n",foit.name, foit.bathmos);
    }
    fclose(f);
}