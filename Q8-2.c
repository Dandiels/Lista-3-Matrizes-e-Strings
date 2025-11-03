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

    for (int i = 1; i < TAM; i++)
    {
        int trocou = 0, temp;

        for (int j = 0; j < TAM - i; j++)
        {
            if (numeros[j] > numeros[j+1])
            {
                temp = numeros[j];
                numeros[j] = numeros[j+1];
                numeros[j+1] = temp;
                trocou = 1;
            }
        }

        if (!trocou)
            break;
    }

    puts("\nVetor ordenado: \n");

    for (int i = 0; i < TAM; i++)
    {
        printf("%d° número: %d.\n", i + 1, numeros[i]);
    }

    return 0;
}