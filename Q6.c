#include <stdio.h>
#include <string.h>

#define TAM 30

int main()
{
    char frase[TAM], temp;
    int tamanho;

    printf("Digite uma string: ");
    fgets(frase, TAM, stdin);

    tamanho = strlen(frase);

    for (int i = 0, j = tamanho - 1; i < tamanho / 2; i++, j--)
    {   
        temp = frase[j];
        frase[j] = frase[i];
        frase[i] = temp;
    }

    printf("A string invertida é %s.\n", frase);

    return 0;
}