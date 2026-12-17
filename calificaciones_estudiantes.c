/*
Ejercicio 10. Sistema de calificaciones de estudiantes
Enunciado: Una institución educativa necesita registrar las calificaciones de 4 estudiantes en 3 asignaturas.

Desarrollar un programa que permita:
- Registrar las calificaciones en una matriz.
- Calcular el promedio de cada estudiante.
- Calcular el promedio de cada asignatura.
- Determinar el estudiante con el mayor promedio.
- Determinar la cantidad de estudiantes aprobados y reprobados, considerando como nota mínima de aprobación 7 sobre 10.

*/
#include <stdio.h>

int main()
{
    float notas[4][3];
    float promedio, suma;
    float mayor = 0;
    int aprobados = 0, reprobados = 0;
    int i, j, mejor = 0;

    for (i = 0; i < 4; i++)
    {
        printf("\nEstudiante %d\n", i + 1);

        for (j = 0; j < 3; j++)
        {
            printf("Ingrese nota %d: ", j + 1);
            scanf("%f", &notas[i][j]);
        }
    }

    printf("\nPROMEDIO DE ESTUDIANTES\n");

    for (i = 0; i < 4; i++)
    {
        suma = 0;

        for (j = 0; j < 3; j++)
        {
            suma = suma + notas[i][j];
        }

        promedio = suma / 3;

        printf("Estudiante %d: %.2f\n", i + 1, promedio);

        if (promedio >= 7)
        {
            aprobados++;
        }
        else
        {
            reprobados++;
        }

        if (promedio > mayor)
        {
            mayor = promedio;
            mejor = i;
        }
    }

    printf("\nPROMEDIO DE ASIGNATURAS\n");

    for (j = 0; j < 3; j++)
    {
        suma = 0;

        for (i = 0; i < 4; i++)
        {
            suma = suma + notas[i][j];
        }

        promedio = suma / 4;

        printf("Asignatura %d: %.2f\n", j + 1, promedio);
    }

    printf("\nMejor Estudiante\n");
    printf("Estudiante: %d\n", mejor + 1);
    printf("Promedio: %.2f\n", mayor);

    printf("\nAPROBADOS: %d\n", aprobados);
    printf("REPROBADOS: %d\n", reprobados);

    return 0;
}