#include <stdio.h>
#include <stdlib.h>
#include "greet.h"

int main(int argc, char **argv) {
    char *msg = greet(argc > 1 ? argv[1] : NULL);
    if (!msg) return 1;
    puts(msg);
    free(msg);
    
    return 0;
}