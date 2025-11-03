#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#define TAM 3
#define MAX 20

int main()
{
    srand(time(NULL));
    
    int numeros[TAM];
    float mediaAritmetica = 0, mediaGeometrica = 1;

    for (int i = 0; i < TAM; i++)
    {   
        numeros[i] = rand() % MAX;
        mediaAritmetica += ((float)numeros[i] / TAM);
        mediaGeometrica *= cbrt((float)numeros[i]);
    }

    for (int i = 0; i < TAM; i++)
    {
        printf("%d° número: %d.\n", i + 1, numeros[i]);
    }

    printf("\nMédia Aritmética: %.2f.\n", mediaAritmetica);
    printf("Média Geométrica: %.2f.\n", mediaGeometrica);

    return 0;
}