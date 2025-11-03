#include <stdio.h>

#define TAM 30

int main()
{
    char frase[TAM], caractere;

    printf("Digite uma string: ");
    fgets(frase, TAM, stdin);

    while (getchar() != '\n');

    printf("Digite um caractere: ");
    scanf("%c", &caractere);

    for (int i = 0; i < TAM - 1; i++)
    {
        if (frase[i] == caractere)
        {
            printf("Sua string contém esse caractere.\n");

            return 0;
        }
    }

    printf("Sua string não contém esse caractere.\n");
    
    return 0;
}