/*
Autor: Denilson Castro Data: 09/12/2026
Desenvolva um programa que receba dois inteiros (obrigatoriamente positivos) e mostre o
MDC (máximo divisor comum) e o MMC (mínimo múltiplo comum) desses números.
*/
#include <stdio.h>

int x, y;
int mdc, mmc;

void entrada()
{
    printf("Digite o primeiro numero: ");
    scanf("%i", &x);

    printf("Digite o segundo numero: ");
    scanf("%i", &y);
}

void calcularMDC()
{
    int a, b, resto;

    a = x;
    b = y;

    while (b != 0)
    {
        resto = a % b;
        a = b;
        b = resto;
    }

    mdc = a;
}

void calcularMMC()
{
    mmc = (x / mdc) * y;
}

void exibirResultado()
{
    printf("MDC: %i\n", mdc);
    printf("MMC: %i\n", mmc);
}

int main()
{
    entrada();
    calcularMDC();
    calcularMMC();
    exibirResultado();

    return 0;
}
