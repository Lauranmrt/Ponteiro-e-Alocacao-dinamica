#include <stdio.h>
#include <stdlib.h>

int mod(int a, int b) {
    if (a < b)
        return a;  // resto de nmr menor pelo maior é o próprio nmr
    else
        return mod(a - b, b); 
}

