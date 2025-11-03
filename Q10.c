#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 3
#define MAX 10

int main()
{
    srand(time(NULL));
    
    int x, numeros[TAM][TAM], repeticoes;

    printf("Digite um valor inteiro x: ");
    scanf("%d", &x);

    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            numeros[i][j] = rand() % MAX;

            if (numeros[i][j] == x) repeticoes++;
        }
    }

    puts("\nMatriz gerada: \n");

    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            printf("Linha %d, coluna %d: %d.\n", i + 1, j + 1, numeros[i][j]);
        }
    }

    printf("\nNúmero de vezes que o valor x digitado aparece: %d.\n", repeticoes);
    
    return 0;
}