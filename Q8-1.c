#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 100

int main()
{
    srand(time(NULL));
    
    int numeros[TAM], min, max;

    printf("Digite o início do intervalo: ");
    scanf("%d", &min);

    printf("Digite o fim do intervalo: ");
    scanf("%d", &max);

    for (int i = 0; i < TAM; i++)
    {   
        numeros[i] = (rand() % (max - (min - 1))) + min;
    }

    puts("\nVetor gerado: \n");

    for (int i = 0; i < TAM; i++)
    {
        printf("%d° número: %d.\n", i + 1, numeros[i]);
    }

    for (int i = 0; i < TAM - 1; i++)
    {
        int menor = i, temp;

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

    puts("\nVetor ordenado: \n");

    for (int i = 0; i < TAM; i++)
    {
        printf("%d° número: %d.\n", i + 1, numeros[i]);
    }

    return 0;
}