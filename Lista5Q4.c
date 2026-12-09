/*
Autor: Denilson Castro Data: 09/12/2026
Desenvolver um programa que receba dois números x, y, obrigatoriamente positivos. Caso
x seja maior ou igual y calcule e mostre a divisão inteira x÷y sem utilização de operadores
de divisão. Caso x seja menor que y calcule e mostre a multiplicação x * y sem a utilização
do operador de multiplicação.
*/
#include <stdio.h>

int entradaX()
{
    int x;

    printf("Digite o valor de x: ");
    scanf("%i", &x);

    return x;
}

int entradaY()
{
    int y;

    printf("Digite o valor de y: ");
    scanf("%i", &y);

    return y;
}

int identificarOperacao(int x, int y)
{
    if (x >= y)
        return 1;
    else
        return 2;
}

int inicializar()
{
    return 0;
}

int calcularDivisao(int x, int y)
{
    int resultado = inicializar();
    int resto = x;

    while (resto >= y)
    {
        resto = resto - y;
        resultado++;
    }

    return resultado;
}

int calcularMultiplicacao(int x, int y)
{
    int resultado = inicializar();
    int i;

    for (i = 1; i <= y; i++)
    {
        resultado = resultado + x;
    }

    return resultado;
}

int executarOperacao(int x, int y, int operacao)
{
    if (operacao == 1)
    {
        return calcularDivisao(x, y);
    }
    else
    {
        return calcularMultiplicacao(x, y);
    }
}

void exibirResultado(int resultado, int operacao)
{
    if (operacao == 1)
    {
        printf("\nDivisao inteira: %i\n", resultado);
    }
    else
    {
        printf("\nMultiplicacao: %i\n", resultado);
    }
}

int main()
{
    int x, y;
    int operacao;
    int resultado;

    x = entradaX();
    y = entradaY();

    operacao = identificarOperacao(x, y);
    resultado = executarOperacao(x, y, operacao);
    exibirResultado(resultado, operacao);

    return 0;
}
