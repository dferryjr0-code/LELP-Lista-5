/*
Autor: Denilson Castro Data: 09/12/2026
Desenvolva um programa que receba dois inteiros (obrigatoriamente positivos) e mostre o
MDC (máximo divisor comum) e o MMC (mínimo múltiplo comum) desses números.
*/
#include <stdio.h>

int entradaX()
{
    int x;

    do
    {
        printf("Digite o primeiro numero positivo: ");
        scanf("%i", &x);

        if (x <= 0)
        {
            printf("O numero deve ser positivo!\n");
        }

    } while (x <= 0);

    return x;
}

int entradaY()
{
    int y;

    do
    {
        printf("Digite o segundo numero positivo: ");
        scanf("%i", &y);

        if (y <= 0)
        {
            printf("O numero deve ser positivo!\n");
        }

    } while (y <= 0);

    return y;
}

int calcularMDC(int x, int y)
{
    int a = x;
    int b = y;
    int resto;

    while (b != 0)
    {
        resto = a % b;
        a = b;
        b = resto;
    }

    return a;
}

int calcularMMC(int x, int y, int mdc)
{
    return (x / mdc) * y;
}

void exibirResultado(int mdc, int mmc)
{
    printf("\nMDC: %i\n", mdc);
    printf("MMC: %i\n", mmc);
}

int main()
{
    int x, y;
    int mdc, mmc;

    x = entradaX();
    y = entradaY();

    mdc = calcularMDC(x, y);

    mmc = calcularMMC(x, y, mdc);

    exibirResultado(mdc, mmc);

    return 0;
}
