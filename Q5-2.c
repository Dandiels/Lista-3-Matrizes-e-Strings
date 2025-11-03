#include <stdio.h>
#include <string.h>

#define TAM 30

int main()
{
    char frase1[TAM], frase2[TAM];
    int tamanho;

    printf("Digite a primeira string: ");
    fgets(frase1, TAM, stdin);

    printf("Digite a segunda string: ");
    fgets(frase2, TAM, stdin);

    tamanho = strlen(frase1);

    for (int i = 0; i < TAM - 1; i++)
    {
        if (frase2[i] == '\0')
            break;
        
        frase1[tamanho + i] = frase2[i];
    }

    printf("A string concatenada é %s.\n", frase1);

    return 0;
}