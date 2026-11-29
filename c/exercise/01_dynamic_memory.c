#include <stdlib.h>
#include <stdio.h>


int main(){

int *ptr = malloc(sizeof(int));

if (ptr == NULL){
    printf("Zuweisung fehlgeschlagen!\n");
    return 1;
}

*ptr = 42;

printf("gespeicherter Wert: %d\n", *ptr);

printf("Speicheradresse vom dynamischen speicher: %p\n", (void *)ptr);

printf("Speicheradresse vom Pointer: %p\n", (void *)&ptr);
    
printf("Groesse des Pointers: %zu\n", sizeof(ptr));

printf("Groesse des Dynamischen Speichers: %zu\n", sizeof(*ptr));

free(ptr);

ptr = NULL;

return 0;

}