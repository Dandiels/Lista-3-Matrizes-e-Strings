#include <stdio.h>

#define TAM 30

int main()
{
    char frase1[TAM], frase2[TAM];

    printf("Digite a primeira string: ");
    fgets(frase1, TAM, stdin);

    printf("Digite a segunda string: ");
    fgets(frase2, TAM, stdin);

    for (int i = 0; i < TAM - 1; i++)
    {
        if (frase1[i] == '\0' && frase2[i] == '\0')
            break;
        else if (frase1[i] != frase2[i])
        {
            printf("As duas strings são diferentes.\n");

            return 0;
        }
    }

    printf("As duas strings são iguais.\n");

    return 0;
}