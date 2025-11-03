#include <stdio.h>

#define TAM 30

int main()
{
    char frase[TAM];
    int tamanho = 0;

    printf("Digite uma string: ");
    fgets(frase, TAM, stdin);

    for (int i = 0; i < TAM - 1; i++)
    {
        if (frase[i] != '\0')
            tamanho++;
        else
            break;
    }

    printf("Sua string contém %d caracteres.\n", tamanho);
    
    return 0;
}