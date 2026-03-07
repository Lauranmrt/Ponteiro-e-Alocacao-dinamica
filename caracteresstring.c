#include <stdio.h>
#include <stdlib.h>

int tamanho(char *str) {
    if (*str == '\0') // se chegou no final da string, retorna 0
        return 0;
    else
        return 1 + tamanho(str + 1); // se não chegou, soma 1 e chama a função para o próx caractere
}