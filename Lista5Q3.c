/*
Autor: Denilson Castro Data: 09/12/2026
Desenvolva um programa que receba um conjunto de números inteiros obrigatoriamente
positivos e informe a quantidade de números de Fibonacci. A entrada de dados é
encerrada mediante questionamento ao usuário.
*/
#include <stdio.h>

int numero, quantidade;
int fibonacci;
char continuar;

void inicializar()
{
    quantidade = 0;
}

void entrada()
{
    printf("\nDigite um numero positivo: ");
    scanf("%i", &numero);
}

void verificarFibonacci()
{
    int a = 0, b = 1, proximo;

    fibonacci = 0;

    if (numero == 1)
    {
        fibonacci = 1;
        return;
    }

    while (b < numero)
    {
        proximo = a + b;
        a = b;
        b = proximo;
    }

    if (b == numero)
        fibonacci = 1;
}

void contabilizarFibonacci()
{
    if (fibonacci == 1)
        quantidade++;
}

void perguntarContinuacao()
{
    printf("Deseja informar outro numero? (S/N): ");
    scanf(" %s", &continuar);
}

void executarEntradas()
{
    do
    {
        entrada();
        verificarFibonacci();
        contabilizarFibonacci();
        perguntarContinuacao();

    } while (continuar == 'S' || continuar == 's');
}

void exibirResultado()
{
    printf("\nQuantidade de numeros de Fibonacci: %i\n", quantidade);
}

int main()
{
    inicializar();
    executarEntradas();
    exibirResultado();

    return 0;
}
