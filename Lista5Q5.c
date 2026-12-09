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

int inicializar()
{
    return -1;
}

int entrada()
{
    int numero;

    printf("\nDigite um numero nao negativo: ");
    scanf("%i", &numero);

    return numero;
}

int verificarFibonacci(int numero)
{
    int a = 0, b = 1, proximo;

    if (numero == 0 || numero == 1)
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

int identificarMaiorFibonacci(int numero, int maiorFibonacci)
{
    if (verificarFibonacci(numero) == 1 && numero > maiorFibonacci)
    {
        maiorFibonacci = numero;
    }

    return maiorFibonacci;
}

int verificarPrimo(int numero)
{
    int i;

    if (numero < 2)
    {
        return 0;
    }

    for (i = 2; i <= numero / i; i++)
    {
        if (numero % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int calcularSucessorPrimo(int maiorFibonacci)
{
    int sucessorPrimo;

    if (maiorFibonacci == -1)
    {
        return -1;
    }

    sucessorPrimo = maiorFibonacci + 1;

    while (verificarPrimo(sucessorPrimo) == 0)
    {
        sucessorPrimo++;
    }

    return sucessorPrimo;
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
    int maiorFibonacci = inicializar();
    char continuar;

    do
    {
        numero = entrada();
        maiorFibonacci = identificarMaiorFibonacci(numero, maiorFibonacci);
        continuar = perguntarContinuacao();

    } while (continuar == 'S' || continuar == 's');

    return maiorFibonacci;
}

void exibirResultado(int maiorFibonacci, int sucessorPrimo)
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
    int maiorFibonacci;
    int sucessorPrimo;

    maiorFibonacci = executarEntradas();
    sucessorPrimo = calcularSucessorPrimo(maiorFibonacci);
    exibirResultado(maiorFibonacci, sucessorPrimo);

    return 0;
}
