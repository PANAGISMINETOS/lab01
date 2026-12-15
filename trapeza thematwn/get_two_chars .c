#include <stdio.h>
char *get_two_chars(){
    static  char array[2];
    scanf(" %c %c", &array[0], &array[1]);
    return array;
}   
