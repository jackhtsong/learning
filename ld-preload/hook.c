// hijacker

#include <stdio.h>
#include <stdlib.h>

int rand(){
    return 67;
}

// gcc -shared -fPIC hook.c -o libhook.so
