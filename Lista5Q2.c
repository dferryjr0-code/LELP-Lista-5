/*
Autor: Denilson Castro Data: 09/12/2026
Desenvolver um programa que receba dois valores inteiros x e y, obrigatoriamente
positivos, e mostre o resultado x elevado a y, sem utilizar função interna da linguagem, isto é, a
potência deve ser calculada através de multiplicações.
*/
#include <stdio.h>

int x, y;
int potencia;

void entrada()
{
    printf("Digite a base: ");
    scanf("%i", &x);

    printf("Digite o expoente: ");
    scanf("%i", &y);
}

void inicializar()
{
    potencia = 1;
}

void calcularPotencia()
{
    int i;

    for (i = 1; i <= y; i++)
    {
        potencia = potencia * x;
    }
}

void identificarResultado()
{
    printf("\nBase: %i", x);
    printf("\nExpoente: %i", y);
}

void exibirResultado()
{
    printf("\nPotencia: %i\n", potencia);
}

int main()
{
    entrada();
    inicializar();
    calcularPotencia();
    identificarResultado();
    exibirResultado();

    return 0;
}

