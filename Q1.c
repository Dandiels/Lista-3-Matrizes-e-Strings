#include <stdio.h>

#define TAM 15

int main()
{
    float numeros[TAM];

    for (int i = 0; i < TAM; i++)
    {
        printf("Digite o %d° número: ", i + 1);
        scanf("%f", &numeros[i]);
    }

    for (int i = 0; i < TAM - 1; i++)
    {
        int menor = i;
        float temp;

        for (int j = i + 1; j < TAM; j++)
        {
            if (numeros[j] < numeros[menor])
            {
                menor = j;
            }
        }

        temp = numeros[i];
        numeros[i] = numeros[menor];
        numeros[menor] = temp;
    }

    printf("\nMenor valor do vetor: %.2f.\n", numeros[0]);
    printf("Maior valor do vetor: %.2f.\n", numeros[TAM-1]);
    
    return 0;
}