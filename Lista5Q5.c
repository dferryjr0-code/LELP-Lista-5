/*
Autor: Denilson Castro Data: 09/12/2026
Construir um programa que receba um conjunto de números inteiros e informe o sucessor
primo do maior número de Fibonacci. Deve-se assegurar que números sejam não
negativos. Lembrar que a série de Fibonacci é formada pela sequência: 0, 1, 1, 2, 3, 5, 8,
13, 21, 34, ... Assim, se o maior número de Fibonacci em conjunto de números é 21, seu
sucessor primo é 23. A digitação dos dados é encerrada mediante questionamento ao
usuário.
*/
#include <stdio.h>

int numero, maiorFibonacci, sucessorPrimo;
int fibonacci, primo;
char continuar;

void inicializar()
{
    maiorFibonacci = -1;
    sucessorPrimo = 0;
    fibonacci = 0;
    primo = 0;
}

void entrada()
{
    printf("\nDigite um numero nao negativo: ");
    scanf("%i", &numero);
}

void verificarFibonacci()
{
    int a = 0, b = 1, proximo;

    fibonacci = 0;

    if (numero == 0 || numero == 1)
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

void identificarMaiorFibonacci()
{
    if (fibonacci == 1 && numero > maiorFibonacci)
    {
        maiorFibonacci = numero;
    }
}

void verificarPrimo()
{
    int i;

    primo = 1;

    if (sucessorPrimo < 2)
    {
        primo = 0;
    }

    for (i = 2; primo == 1 && i <= sucessorPrimo / i; i++)
    {
        if (sucessorPrimo % i == 0)
        {
            primo = 0;
        }
    }
}

void calcularSucessorPrimo()
{
    if (maiorFibonacci == -1)
    {
        return;
    }

    sucessorPrimo = maiorFibonacci + 1;

    do
    {
        verificarPrimo();

        if (primo == 0)
        {
            sucessorPrimo++;
        }

    } while (primo == 0);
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
        identificarMaiorFibonacci();
        perguntarContinuacao();

    } while (continuar == 'S' || continuar == 's');
}

void exibirResultado()
{
    if (maiorFibonacci == -1)
    {
        printf("\nNenhum numero de Fibonacci encontrado.\n");
    }
    else
    {
        printf("\nMaior Fibonacci: %i\n", maiorFibonacci);
        printf("Sucessor primo: %i\n", sucessorPrimo);
    }
}

int main()
{
    inicializar();
    executarEntradas();
    calcularSucessorPrimo();
    exibirResultado();

    return 0;
}
