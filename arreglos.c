/*
1) Ingresar 10 numeros enteros en un arreglo y mostrar sus elementos en el orden ingresado.
2) Ingresar 8 numeros enteros en un arreglo y calcular la suma y el promedio de sus elementos.
3) Ingresar numeros enteros en una matriz de 3 filas y 4 columnas. Mostrar los elementos
respetando su distribución matricial
*/

#include <stdio.h>

#define F 3
#define C 4

int main()
{

    int matriz[F][C];
    int i, j;

    for (i = 0; i < F; i++)
    {
        for (j = 0; j < C; j++)
        {
            printf("Ingrese elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }
    printf("\nMatriz ingresada:\n");
    for (i = 0; i < F; i++)
    {
        for (j = 0; j < C; j++)
        {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    /*
    int vector[8];
    int i, suma = 0;
    float promedio;

    for (i = 0; i < 8; i++)
    {
        printf("Ingrese un numero: ");
        scanf("%d", &vector[i]);

        suma = suma + vector[i];
    }

    promedio = (float)suma / 8;

    printf("\nSuma: %d", suma);
    printf("\nPromedio: %.2f", promedio);

    */
    /*
    int numeros[10];
    int i;

    for (i = 0; i < 10; i++)
    {
        printf("Ingrese el elemento %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }
    printf("\nElementos del vector: \n");
    for (i = 0; i < 10; i++)
    {
        printf("%d - ", numeros[i]);
    }
    */

    return 0;
}