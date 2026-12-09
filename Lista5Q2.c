/*
Autor: Denilson Castro Data: 09/12/2026
Desenvolver um programa que receba dois valores inteiros x e y, obrigatoriamente
positivos, e mostre o resultado x elevado a y, sem utilizar função interna da linguagem, isto é, a
potência deve ser calculada através de multiplicações.
*/
#include <stdio.h>

int entradaBase()
{
    int x;

    printf("Digite a base: ");
    scanf("%i", &x);

    return x;
}

int entradaExpoente()
{
    int y;

    printf("Digite o expoente: ");
    scanf("%i", &y);

    return y;
}

int inicializar()
{
    return 1;
}

int calcularPotencia(int x, int y)
{
    int potencia = inicializar();
    int i;

    for (i = 1; i <= y; i++)
    {
        potencia = potencia * x;
    }

    return potencia;
}

void identificarResultado(int x, int y)
{
    printf("\nBase: %i", x);
    printf("\nExpoente: %i", y);
}

void exibirResultado(int potencia)
{
    printf("\nPotencia: %i\n", potencia);
}

int main()
{
    int x, y;
    int potencia;

    x = entradaBase();
    y = entradaExpoente();

    potencia = calcularPotencia(x, y);
    identificarResultado(x, y);
    exibirResultado(potencia);

    return 0;
}
