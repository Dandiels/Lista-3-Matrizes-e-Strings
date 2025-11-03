#include <stdio.h>

#define TAM 3

int main()
{
    int numeros[TAM][TAM];

    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            printf("Digite um elemento para a linha %d, coluna %d: ", i + 1, j + 1);
            scanf("%d", &numeros[i][j]);
        }
    }

    puts("");

    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            if (i == j)
            {
                printf("Elemento na linha %d, coluna %d: %d.\n", i + 1, j + 1, numeros[i][j]);
            }
        }
    }
    
    return 0;
}