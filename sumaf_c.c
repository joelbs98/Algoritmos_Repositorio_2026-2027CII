/*
Ejercicio 7. Suma de filas y columnas
Enunciado: Ingresar una matriz de 3 filas y 4 columnas.
Calcular y mostrar de manera independiente la suma de cada fila y de cada columna.
 */
#include <stdio.h>

#define F 3
#define C 4

int main()
{

    int matriz[F][C];
    int i, j, suma = 0;

    for (i = 0; i < F; i++)
    {
        for (j = 0; j < C; j++)
        {
            printf("Ingrese elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("Suma de filas:\n");
    for (i = 0; i < F; i++)
    {
        suma = 0;
        for (j = 0; j < C; j++)
        {
            suma = suma + matriz[i][j];
        }
        printf("Fila %d: %d\n", i + 1, suma);
        if (suma > 10)
        {
            printf("La suma de la fila %d es mayor a 10\n", i + 1);
        }
    }

    printf("Suma de columnas:\n");
    for (j = 0; j < C; j++)
    {
        suma = 0;
        for (i = 0; i < F; i++)
        {
            suma = suma + matriz[i][j];
        }
        printf("Columna %d: %d\n", j + 1, suma);
    }

    return 0;
}