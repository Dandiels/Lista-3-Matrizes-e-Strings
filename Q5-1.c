#include <stdio.h>
#include <string.h>

#define TAM 30

int main()
{
    char frase1[TAM], frase2[TAM];

    printf("Digite a primeira string: ");
    fgets(frase1, TAM, stdin);

    printf("Digite a segunda string: ");
    fgets(frase2, TAM, stdin);

    strcat(frase1, frase2);

    printf("A string concatenada é %s.\n", frase1);

    return 0;
}