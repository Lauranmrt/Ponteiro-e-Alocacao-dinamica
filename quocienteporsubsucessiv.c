#include <stdio.h>
#include <stdlib.h>

int mult (int a, int b) {
    if (a == 0) {
        return 0; // multiplicação por zero é zero
    }
    else if (a == 1) {
        return b; // multiplicação por um é o próprio número
    }
    return b + mult(a - 1, b); // chamada recursiva
}

int div (int a, int b) {
    if (a < b) {
        return 0; // quociente menor pelo maior é 0
    }
    else if (a == b) {
        return 1; // quociente igual é 1
    }
    return 1 + div(a - b, b);
}