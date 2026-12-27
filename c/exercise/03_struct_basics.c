#include <stdio.h>

typedef struct entry {
    char* key; 
    char* value;
} Entry;

int main(void){
    Entry a = {"playername", "Steve"};
    printf("%s: %s\n", a.key, a.value);
    return 0;
}