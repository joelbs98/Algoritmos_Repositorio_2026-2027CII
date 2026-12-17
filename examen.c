#include <stdio.h>

int main()
{

    int N, suma = 0, i;
    printf("Ingrese un numero entero positivo: ");
    scanf("%d", &N);
    if (N > 0)
    {
        for (i = 1; i <= N; i++)
        {
            suma = suma + i;
        }
        printf("La suma de los primeros %d numeros enteros positivos es: %d\n", N, suma);
    }
    else
    {

        printf("El numero ingresado no es positivo.\n");
    }

    return 0;
}