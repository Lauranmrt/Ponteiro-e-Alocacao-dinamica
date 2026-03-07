#include <stdio.h>
#include <stdlib.h>

int pot (int base, int exp) {
    if (exp == 0) {
        return 1; // qlq nmr elevado a 0 é 1
    }

    else if (exp == 1) {
        return base; // exp = 1 é a própria base
    }

    else {
        return base * pot(base, exp - 1);
    }
}