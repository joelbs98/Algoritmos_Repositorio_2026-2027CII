/*
Escriba un programa en ANSI C que solicite al usuario una temperatura en grados Celsius
 y muestre el mensaje «Caliente» si la temperatura es mayor o igual a 30,
  «Templado» si es mayor o igual a 20; caso contrario, muestre «Frío».
*/
#include <stdio.h>
int main()
{
    float temperatura;
    printf("Ingrese la temperatura en grados Celsius");
    scanf("%f", &temperatura);
    if (temperatura >= 30)
    {
        printf("Caliente");
    }
    else if (temperatura >= 20)
    {
        printf("Templado");
    }
    else
    {
        printf("Frio");
    }

    return 0;
}