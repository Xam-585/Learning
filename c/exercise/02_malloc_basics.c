#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void){
    
    char str [] = "malloc test";


    char *p = malloc(sizeof(str));
    
    if (p == NULL){
        return 1;
    }

    strcpy(p, str);
    printf("%s",p);

    free(p);

    p = NULL;
    return 0;

}