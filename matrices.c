/*
Ejercicio 6. Suma de los elementos de una matriz
Enunciado: Ingresar los elementos de una matriz de 3 filas y 3 columnas.
Mostrar la matriz y calcular la suma y el promedio de todos sus elementos.
*/
#include <stdio.h>

#define F 3
#define C 3

int main()
{

    int matriz[F][C];
    int i, j, suma = 0;
    float promedio;

    for (i = 0; i < F; i++)
    {
        for (j = 0; j < C; j++)
        {
            printf("Ingrese elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);

            /*suma = suma + matriz[i][j];*/
            suma += matriz[i][j];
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

    promedio = suma / 9.0;
    printf("Suma: %d\n", suma);
    printf("Promedio: %.2f\n", promedio);

    return 0;
}