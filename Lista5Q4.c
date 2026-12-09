/*
Autor: Denilson Castro Data: 09/12/2026
Desenvolver um programa que receba dois números x, y, obrigatoriamente positivos. Caso
x seja maior ou igual y calcule e mostre a divisão inteira x÷y sem utilização de operadores
de divisão. Caso x seja menor que y calcule e mostre a multiplicação x * y sem a utilização
do operador de multiplicação.
*/
#include <stdio.h>

int x, y, resultado;
int operacao;

void entrada()
{
    printf("Digite o valor de x: ");
    scanf("%i", &x);

    printf("Digite o valor de y: ");
    scanf("%i", &y);
}

void identificarOperacao()
{
    if (x >= y)
        operacao = 1;
    else
        operacao = 2;
}

void inicializar()
{
    resultado = 0;
}

void calcularDivisao()
{
    int resto;

    resto = x;

    while (resto >= y)
    {
        resto = resto - y;
        resultado++;
    }
}

void calcularMultiplicacao()
{
    int i;

    for (i = 1; i <= y; i++)
    {
        resultado = resultado + x;
    }
}

void executarOperacao()
{
    if (operacao == 1)
        calcularDivisao();
    else
        calcularMultiplicacao();
}

void exibirResultado()
{
    if (operacao == 1)
        printf("Divisao inteira: %i\n", resultado);
    else
        printf("Multiplicacao: %i\n", resultado);
}

int main()
{
    entrada();
    identificarOperacao();
    inicializar();
    executarOperacao();
    exibirResultado();

    return 0;
}
