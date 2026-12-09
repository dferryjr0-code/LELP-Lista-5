/*
Autor: Denilson Castro Data: 09/12/2026
Desenvolva um programa que receba um conjunto de números inteiros obrigatoriamente
positivos e informe a quantidade de números de Fibonacci. A entrada de dados é
encerrada mediante questionamento ao usuário.
*/
#include <stdio.h>

int inicializar()
{
    return 0;
}

int entrada()
{
    int numero;

    printf("\nDigite um numero positivo: ");
    scanf("%i", &numero);

    return numero;
}

int verificarFibonacci(int numero)
{
    int a = 0, b = 1, proximo;

    if (numero <= 0)
    {
        return 0;
    }

    if (numero == 1)
    {
        return 1;
    }

    while (b < numero)
    {
        proximo = a + b;
        a = b;
        b = proximo;
    }

    return (b == numero);
}

int contabilizarFibonacci(int quantidade, int fibonacci)
{
    if (fibonacci == 1)
    {
        quantidade++;
    }

    return quantidade;
}

char perguntarContinuacao()
{
    char continuar;

    printf("Deseja informar outro numero? (S/N): ");
    scanf(" %c", &continuar);

    return continuar;
}

int executarEntradas()
{
    int numero;
    int fibonacci;
    int quantidade = inicializar();
    char continuar;

    do
    {
        numero = entrada();
        fibonacci = verificarFibonacci(numero);
        quantidade = contabilizarFibonacci(quantidade, fibonacci);
        continuar = perguntarContinuacao();
    } while (continuar == 'S' || continuar == 's');

    return quantidade;
}

void exibirResultado(int quantidade)
{
    printf("\nQuantidade de numeros de Fibonacci: %i\n", quantidade);
}

int main()
{
    int quantidade;

    quantidade = executarEntradas();
    exibirResultado(quantidade);

    return 0;
}
